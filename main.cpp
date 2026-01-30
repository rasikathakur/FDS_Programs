(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~$ mkdir B3_71_OS
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~$ mkdir B3_SY_71_OS
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~$ cd B3_71_OS
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat > first.txt
hello 
this is OS Practical
OS stands for Operating Systems
I am using Linux based OS^C
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cd first.txt
bash: cd: first.txt: Not a directory
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat first.txt
hello 
this is OS Practical
OS stands for Operating Systems
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat > second.txt
Hello there
This is ADS Practical
ADS stands for Advanced Data Structures
I am performing BFS and DFS operation 
^C
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat second.txt
Hello there
This is ADS Practical
ADS stands for Advanced Data Structures
I am performing BFS and DFS operation
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat -n firt.txt
cat: firt.txt: No such file or directory
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat -n first.txt
     1	hello 
     2	this is OS Practical
     3	OS stands for Operating Systems
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat -n second.txt
     1	Hello there
     2	This is ADS Practical
     3	ADS stands for Advanced Data Structures
     4	I am performing BFS and DFS operation
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat > third.txt
This is third file
^C
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat > fourth.txt
^C
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat > fifth.txt
  
    Resource Management: The operating system manages and allocates memory, CPU time, and other hardware resources among the various programs and processes running on the computer.
    Process Management: The operating system is responsible for starting, stopping, and managing processes and programs. It also controls the scheduling of processes and allocates resources to them.
    Memory Management: The operating system manages the computer’s primary memory and provides mechanisms for optimizing memory usage.
    Security: The operating system provides a secure environment for the user, applications, and data by implementing security policies and mechanisms such as access controls and encryption.
    Job Accounting: It keeps track of time and resources used by various jobs or users.
    File Management: The operating system is responsible for organizing and managing the file system, including the creation, deletion, and manipulation of files and directories.
    Device Management: The operating system manages input/output devices such as printers, keyboards, mice, and displays. It provides the necessary drivers and interfaces to enable communication between the devices and the computer.
    Networking: The operating system provides networking capabilities such as establishing and managing network connections, handling network protocols, and sharing resources such as printers and files over a network.
    User Interface: The operating system provides a user interface that enables users to interact with the computer system. This can be a Graphical User Interface (GUI), a Command-Line Interface (CLI), or a combination of both.
    Backup and Recovery: The operating system provides mechanisms for backing up data and recovering it in case of system failures, errors, or disasters.
    Virtualization: The operating system provides virtualization capabilities that allow multiple operating systems or applications to run on a single physical machine. This can enable efficient use of resources and flexibility in managing workloads.
    Performance Monitoring: The operating system provides tools for monitoring and optimizing system performance, including identifying bottlenecks, optimizing resource usage, and analyzing system logs and metrics.
    Time-Sharing: The operating system enables multiple users to share a computer system and its resources simultaneously by providing time-sharing mechanisms that allocate resources fairly and efficiently.
    System Calls: The operating system provides a set of system calls that enable applications to interact with the operating system and access its resources. System calls provide a standardized interface between applications and the operating system, enabling portability and compatibility across different hardware and software platforms.
    Error-detecting Aids: These contain methods that include the production of dumps, traces, error messages, and other debugging and error-detecting methods.
^C
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat first.txt > sixth.txt
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat sixth.txt
hello 
this is OS Practical
OS stands for Operating Systems
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat first.txt >> second.txt
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat second.txt
Hello there
This is ADS Practical
ADS stands for Advanced Data Structures
I am performing BFS and DFS operation
hello 
this is OS Practical
OS stands for Operating Systems
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat first.txt
hello 
this is OS Practical
OS stands for Operating Systems
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat first.txt second.txt third.txt > new.txt
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat new.txt
hello 
this is OS Practical
OS stands for Operating Systems
Hello there
This is ADS Practical
ADS stands for Advanced Data Structures
I am performing BFS and DFS operation
hello 
this is OS Practical
OS stands for Operating Systems
This is third file
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat *.txt

    Resource Management: The operating system manages and allocates memory, CPU time, and other hardware resources among the various programs and processes running on the computer.
    Process Management: The operating system is responsible for starting, stopping, and managing processes and programs. It also controls the scheduling of processes and allocates resources to them.
    Memory Management: The operating system manages the computer’s primary memory and provides mechanisms for optimizing memory usage.
    Security: The operating system provides a secure environment for the user, applications, and data by implementing security policies and mechanisms such as access controls and encryption.
    Job Accounting: It keeps track of time and resources used by various jobs or users.
    File Management: The operating system is responsible for organizing and managing the file system, including the creation, deletion, and manipulation of files and directories.
    Device Management: The operating system manages input/output devices such as printers, keyboards, mice, and displays. It provides the necessary drivers and interfaces to enable communication between the devices and the computer.
    Networking: The operating system provides networking capabilities such as establishing and managing network connections, handling network protocols, and sharing resources such as printers and files over a network.
    User Interface: The operating system provides a user interface that enables users to interact with the computer system. This can be a Graphical User Interface (GUI), a Command-Line Interface (CLI), or a combination of both.
    Backup and Recovery: The operating system provides mechanisms for backing up data and recovering it in case of system failures, errors, or disasters.
    Virtualization: The operating system provides virtualization capabilities that allow multiple operating systems or applications to run on a single physical machine. This can enable efficient use of resources and flexibility in managing workloads.
    Performance Monitoring: The operating system provides tools for monitoring and optimizing system performance, including identifying bottlenecks, optimizing resource usage, and analyzing system logs and metrics.
    Time-Sharing: The operating system enables multiple users to share a computer system and its resources simultaneously by providing time-sharing mechanisms that allocate resources fairly and efficiently.
    System Calls: The operating system provides a set of system calls that enable applications to interact with the operating system and access its resources. System calls provide a standardized interface between applications and the operating system, enabling portability and compatibility across different hardware and software platforms.
    Error-detecting Aids: These contain methods that include the production of dumps, traces, error messages, and other debugging and error-detecting methods.
hello 
this is OS Practical
OS stands for Operating Systems
hello 
this is OS Practical
OS stands for Operating Systems
Hello there
This is ADS Practical
ADS stands for Advanced Data Structures
I am performing BFS and DFS operation
hello 
this is OS Practical
OS stands for Operating Systems
This is third file
Hello there
This is ADS Practical
ADS stands for Advanced Data Structures
I am performing BFS and DFS operation
hello 
this is OS Practical
OS stands for Operating Systems
hello 
this is OS Practical
OS stands for Operating Systems
This is third file
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ head fifth.txt

    Resource Management: The operating system manages and allocates memory, CPU time, and other hardware resources among the various programs and processes running on the computer.
    Process Management: The operating system is responsible for starting, stopping, and managing processes and programs. It also controls the scheduling of processes and allocates resources to them.
    Memory Management: The operating system manages the computer’s primary memory and provides mechanisms for optimizing memory usage.
    Security: The operating system provides a secure environment for the user, applications, and data by implementing security policies and mechanisms such as access controls and encryption.
    Job Accounting: It keeps track of time and resources used by various jobs or users.
    File Management: The operating system is responsible for organizing and managing the file system, including the creation, deletion, and manipulation of files and directories.
    Device Management: The operating system manages input/output devices such as printers, keyboards, mice, and displays. It provides the necessary drivers and interfaces to enable communication between the devices and the computer.
    Networking: The operating system provides networking capabilities such as establishing and managing network connections, handling network protocols, and sharing resources such as printers and files over a network.
    User Interface: The operating system provides a user interface that enables users to interact with the computer system. This can be a Graphical User Interface (GUI), a Command-Line Interface (CLI), or a combination of both.
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ tail fifth.txt
    File Management: The operating system is responsible for organizing and managing the file system, including the creation, deletion, and manipulation of files and directories.
    Device Management: The operating system manages input/output devices such as printers, keyboards, mice, and displays. It provides the necessary drivers and interfaces to enable communication between the devices and the computer.
    Networking: The operating system provides networking capabilities such as establishing and managing network connections, handling network protocols, and sharing resources such as printers and files over a network.
    User Interface: The operating system provides a user interface that enables users to interact with the computer system. This can be a Graphical User Interface (GUI), a Command-Line Interface (CLI), or a combination of both.
    Backup and Recovery: The operating system provides mechanisms for backing up data and recovering it in case of system failures, errors, or disasters.
    Virtualization: The operating system provides virtualization capabilities that allow multiple operating systems or applications to run on a single physical machine. This can enable efficient use of resources and flexibility in managing workloads.
    Performance Monitoring: The operating system provides tools for monitoring and optimizing system performance, including identifying bottlenecks, optimizing resource usage, and analyzing system logs and metrics.
    Time-Sharing: The operating system enables multiple users to share a computer system and its resources simultaneously by providing time-sharing mechanisms that allocate resources fairly and efficiently.
    System Calls: The operating system provides a set of system calls that enable applications to interact with the operating system and access its resources. System calls provide a standardized interface between applications and the operating system, enabling portability and compatibility across different hardware and software platforms.
    Error-detecting Aids: These contain methods that include the production of dumps, traces, error messages, and other debugging and error-detecting methods.
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ head 2 fifth.txt
head: cannot open '2' for reading: No such file or directory
==> fifth.txt <==

    Resource Management: The operating system manages and allocates memory, CPU time, and other hardware resources among the various programs and processes running on the computer.
    Process Management: The operating system is responsible for starting, stopping, and managing processes and programs. It also controls the scheduling of processes and allocates resources to them.
    Memory Management: The operating system manages the computer’s primary memory and provides mechanisms for optimizing memory usage.
    Security: The operating system provides a secure environment for the user, applications, and data by implementing security policies and mechanisms such as access controls and encryption.
    Job Accounting: It keeps track of time and resources used by various jobs or users.
    File Management: The operating system is responsible for organizing and managing the file system, including the creation, deletion, and manipulation of files and directories.
    Device Management: The operating system manages input/output devices such as printers, keyboards, mice, and displays. It provides the necessary drivers and interfaces to enable communication between the devices and the computer.
    Networking: The operating system provides networking capabilities such as establishing and managing network connections, handling network protocols, and sharing resources such as printers and files over a network.
    User Interface: The operating system provides a user interface that enables users to interact with the computer system. This can be a Graphical User Interface (GUI), a Command-Line Interface (CLI), or a combination of both.
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ head -2 fifth.txt

    Resource Management: The operating system manages and allocates memory, CPU time, and other hardware resources among the various programs and processes running on the computer.
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ tail -2 fifth.txt
    System Calls: The operating system provides a set of system calls that enable applications to interact with the operating system and access its resources. System calls provide a standardized interface between applications and the operating system, enabling portability and compatibility across different hardware and software platforms.
    Error-detecting Aids: These contain methods that include the production of dumps, traces, error messages, and other debugging and error-detecting methods.
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ touch new1.txt
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat new1.txt
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ sort first.txt
hello 
OS stands for Operating Systems
this is OS Practical
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ sort -r first.txt
this is OS Practical
OS stands for Operating Systems
hello 
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ wc second.txt
  7  29 172 second.txt
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cut -b 1,2,3 first.txt
hel
thi
OS 
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cut -b 1-3 second.txt
Hel
Thi
ADS
I a
hel
thi
OS 
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ rm sixth.txt
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat sixth.txt
cat: sixth.txt: No such file or directory
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ mv new1.txt B3_SY_71_OS
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat new1.txt
cat: new1.txt: No such file or directory
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cd
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~$ cd B3_SY_71_OS
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_SY_71_OS$ cat new1.txt
cat: new1.txt: No such file or directory
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_SY_71_OS$ cd
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~$ cd B3_71_OS
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ mv new1.txt B3_SY_71_OS/new2.txt
mv: cannot move 'new1.txt' to 'B3_SY_71_OS/new2.txt': No such file or directory
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ mv new1.txt B3_SY_71_OS/new2.txt
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cat new1.txt
cat: new1.txt: No such file or directory
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cd B3_SY_71_OS
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS/B3_SY_71_OS$ cat new2.txt
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS/B3_SY_71_OS$ ls 
new2.txt
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS/B3_SY_71_OS$ cd
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~$ cd..
cd..: command not found
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~$ cd B3_71_OS
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ ls
B3_SY_71_OS  fifth.txt  first.txt  fourth.txt  new.txt  second.txt  third.txt
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ ls -l
total 24
drwxrwxr-x 2 pl2 pl2 4096 Feb  7 16:37 B3_SY_71_OS
-rw-rw-r-- 1 pl2 pl2 2982 Feb  7 16:20 fifth.txt
-rw-rw-r-- 1 pl2 pl2   60 Feb  7 16:13 first.txt
-rw-rw-r-- 1 pl2 pl2    0 Feb  7 16:18 fourth.txt
-rw-rw-r-- 1 pl2 pl2  251 Feb  7 16:24 new.txt
-rw-rw-r-- 1 pl2 pl2  172 Feb  7 16:23 second.txt
-rw-rw-r-- 1 pl2 pl2   19 Feb  7 16:18 third.txt
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ ls -a
.   B3_SY_71_OS  first.txt   new.txt     third.txt
..  fifth.txt    fourth.txt  second.txt
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ ls t
ls: cannot access 't': No such file or directory
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ ls -r
third.txt  second.txt  new.txt  fourth.txt  first.txt  fifth.txt  B3_SY_71_OS
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ ls -S
B3_SY_71_OS  fifth.txt  new.txt  second.txt  first.txt  third.txt  fourth.txt
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ ls -R
.:
B3_SY_71_OS  fifth.txt  first.txt  fourth.txt  new.txt  second.txt  third.txt

./B3_SY_71_OS:
new2.txt
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ ls -i
6440026 B3_SY_71_OS  6297795 first.txt   6297647 new.txt     6297797 third.txt
6297799 fifth.txt    6297798 fourth.txt  6297796 second.txt
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ ls -g
total 24
drwxrwxr-x 2 pl2 4096 Feb  7 16:37 B3_SY_71_OS
-rw-rw-r-- 1 pl2 2982 Feb  7 16:20 fifth.txt
-rw-rw-r-- 1 pl2   60 Feb  7 16:13 first.txt
-rw-rw-r-- 1 pl2    0 Feb  7 16:18 fourth.txt
-rw-rw-r-- 1 pl2  251 Feb  7 16:24 new.txt
-rw-rw-r-- 1 pl2  172 Feb  7 16:23 second.txt
-rw-rw-r-- 1 pl2   19 Feb  7 16:18 third.txt
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ ls -d
.
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ ls -t
B3_SY_71_OS  new.txt  second.txt  fifth.txt  fourth.txt  third.txt  first.txt
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ pwd
/home/pl2/B3_71_OS
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ man head
EAD(1)                          User Commands                         HEAD(1)

NAME
       head - output the first part of files

SYNOPSIS
       head [OPTION]... [FILE]...

DESCRIPTION
       Print  the  first  10 lines of each FILE to standard output.  With more
       than one FILE, precede each with a header giving the file name.

       With no FILE, or when FILE is -, read standard input.

       Mandatory arguments to long options are  mandatory  for  short  options
       too.

       -c, --bytes=[-]NUM
              print  the  first  NUM bytes of each file; with the leading '-',
              print all but the last NUM bytes of each file

       -n, --lines=[-]NUM
              print the first NUM lines instead of  the  first  10;  with  the

(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cd
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~$ cd rasika
bash: cd: rasika: No such file or directory
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~$ cd B3_71_OS
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cd rasika
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS/rasika$ cd
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~$ cd B3_71_OS
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ rmdir rasika
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ cd rasika
bash: cd: rasika: No such file or directory
(base) pl2@pl2-HP-280-Pro-G6-Microtower-PC:~/B3_71_OS$ 


