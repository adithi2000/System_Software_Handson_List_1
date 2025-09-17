/*
 ==========================================================================================================
Program: 2.c
Author : Adithi P
Descritpion :Write a simple program to execute in an infinite loop at the background. Go to /proc directory and
identify all the process related information in the corresponding proc directory.
Date : 6th September,2025
===========================================================================================================
*/
#include<unistd.h>
#include<stdio.h>

int main(void){
	for(;;);
}

/*Output
 * adithi@DESKTOP-B2HISG8:~/handson_1$ vi 2.c
adithi@DESKTOP-B2HISG8:~/handson_1$ cc 2.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out &
[3] 3363
adithi@DESKTOP-B2HISG8:~/handson_1$ cat /proc/3363/status
Name:   a.out
Umask:  0022
State:  R (running)
Tgid:   3363
Ngid:   0
Pid:    3363
PPid:   329
TracerPid:      0
Uid:    1000    1000    1000    1000
Gid:    1000    1000    1000    1000
FDSize: 256
Groups: 4 24 27 30 46 100 1000
NStgid: 3363
NSpid:  3363
NSpgid: 3363
NSsid:  329
Kthread:        0
VmPeak:     2568 kB
VmSize:     2548 kB
VmLck:         0 kB
VmPin:         0 kB
VmHWM:      1024 kB
VmRSS:      1024 kB
RssAnon:               0 kB
RssFile:            1024 kB
RssShmem:              0 kB
VmData:       92 kB
VmStk:       132 kB
VmExe:         4 kB
VmLib:      1748 kB
VmPTE:        40 kB
VmSwap:        0 kB
HugetlbPages:          0 kB
CoreDumping:    0
THP_enabled:    1
untag_mask:     0xffffffffffffffff
Threads:        1
SigQ:   1/31465
SigPnd: 0000000000000000
ShdPnd: 0000000000000000
SigBlk: 0000000000000000
SigIgn: 0000000000000000
SigCgt: 0000000000000000
CapInh: 0000000000000000
CapPrm: 0000000000000000
CapEff: 0000000000000000
CapBnd: 000001ffffffffff
CapAmb: 0000000000000000
NoNewPrivs:     0
Seccomp:        0
Seccomp_filters:        0
Speculation_Store_Bypass:       thread vulnerable
SpeculationIndirectBranch:      conditional enabled
Cpus_allowed:   ff
Cpus_allowed_list:      0-7
Mems_allowed:   00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000000,00000001
Mems_allowed_list:      0
voluntary_ctxt_switches:        0
nonvoluntary_ctxt_switches:     12 */

