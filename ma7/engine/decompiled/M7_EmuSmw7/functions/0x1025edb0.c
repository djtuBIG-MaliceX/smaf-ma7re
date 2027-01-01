// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025EDB0
// address: 0x1025edb0
// end: 0x1025ee4f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1025EDB0@<eax>(unsigned int a1@<ebx>, int a2@<edi>, int a3@<esi>)
{
int result; // eax
int v4; // eax

result = sub_1023C4F0(a1: 374, a2: a3, a3: 0x80u); /*0x1025edbb*/
if ( result >= 0 ) /*0x1025edc5*/
{
result = sub_1023C4F0(a1: 438, a2, a3: 0x80u); /*0x1025edd6*/
if ( result >= 0 ) /*0x1025ede0*/
{
result = sub_1023C4F0(a1: 502, a2: a3, a3: 0x80u); /*0x1025eded*/
if ( result >= 0 ) /*0x1025edf7*/
{
result = sub_1023C4F0(a1: 566, a2, a3: 0x80u); /*0x1025ee04*/
if ( result >= 0 ) /*0x1025ee0e*/
{
word_10AAB508 = 4096 >> ((a1 >> 2) & 3); /*0x1025ee24*/
v4 = 0x8000 >> (a1 & 3); /*0x1025ee2f*/
if ( v4 == 0x8000 ) /*0x1025ee36*/
LOWORD(v4) = 0x7FFF; /*0x1025ee38*/
word_10AAB50A = v4; /*0x1025ee3d*/
return sub_1025DA80(this: (void *)dword_10AAB4BC); /*0x1025ee49*/
}
}
}
}
return result; /*0x1025ee4e*/
}
