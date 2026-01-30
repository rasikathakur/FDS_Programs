#include <iostream>
#include <string>
#include <curl/curl.h>
using namespace std;

struct MemoryStruct {           // use to hold the HTTP response of tiny url api
    char* memory;
    size_t size;
};

// used to write received data i.e. tiny url received from api into memory
static size_t WriteMemoryCallback(void* contents, size_t size, size_t nmemb, void* userp) {
    size_t realsize = size * nmemb;
    struct MemoryStruct* mem = (struct MemoryStruct*)userp;

    mem->memory = (char*)realloc(mem->memory, mem->size + realsize + 1);
    if (mem->memory == NULL) {
        // Out of memory
        cerr << "Not enough memory (realloc returned NULL)" << endl;
        return 0;
    }

    memcpy(&(mem->memory[mem->size]), contents, realsize);
    mem->size += realsize;
    mem->memory[mem->size] = 0;

    return realsize;
}

string shortenUrl(const std::string& longUrl) {
    // use to initialize cURL library
    CURL* curl;
    CURLcode res;
    curl_global_init(CURL_GLOBAL_ALL);
    curl = curl_easy_init();
    if (!curl) {
        std::cerr << "Failed to initialize cURL" << std::endl;
        return "";
    }

    // URL encode the long URL
    string encodedUrl = curl_easy_escape(curl, longUrl.c_str(), longUrl.size());

    // Set up the API URL
    string apiUrl = "https://tinyurl.com/api-create.php?url=" + encodedUrl;

    // Set up HTTP request
    struct MemoryStruct chunk;
    chunk.memory = (char*)malloc(1);
    chunk.size = 0;
    curl_easy_setopt(curl, CURLOPT_URL, apiUrl.c_str());
    curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, WriteMemoryCallback);
    curl_easy_setopt(curl, CURLOPT_WRITEDATA, (void*)&chunk);
    curl_easy_setopt(curl, CURLOPT_SSL_VERIFYPEER, false); // use to disable SSL certificate verification

    // Perform HTTP request
    res = curl_easy_perform(curl);
    if (res != CURLE_OK) {
        cerr << "curl_easy_perform() failed: " << curl_easy_strerror(res) << std::endl;
        return "";
    }

    // Clean up cURL
    curl_easy_cleanup(curl);
    curl_global_cleanup();

    // Extract the shortened URL from the response
    string shortenedUrl(chunk.memory);

    // Free allocated memory
    free(chunk.memory);

    return shortenedUrl;
}

int main() {

    string longUrl;
    cout << "Enter the long URL: ";
    getline(cin, longUrl);


    string shortUrl = shortenUrl(longUrl);


    if (!shortUrl.empty()) {
        cout << "Shortened URL: " << shortUrl << endl;
    } else {
        cerr << "Failed to generate shortened URL" << endl;
    }

    return 0;
}

