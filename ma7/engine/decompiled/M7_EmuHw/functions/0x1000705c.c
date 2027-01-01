// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000705C
// address: 0x1000705c
// end: 0x10007094
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1000705C@<eax>(char a1@<al>)
{
char v1; // dl
char v2; // dl

if ( (a1 & 1) != 0 ) /*0x10007061*/
{
v2 = 0; /*0x10007081*/
}
else
{
if ( (a1 & 0x10) != 0 ) /*0x10007065*/
v1 = 5; /*0x10007067*/
else
v1 = 3; /*0x1000706e*/
if ( (a1 & 0x20) != 0 ) /*0x10007075*/
v2 = v1 | 0x10; /*0x10007077*/
else
v2 = v1 | 8; /*0x1000707c*/
}
return sub_10032794(a1: 0, a2: 128, a3: v2); /*0x10007093*/
}
