// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10121FB0
// address: 0x10121fb0
// end: 0x1012204f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10121FB0@<eax>(unsigned int a1@<ebx>, int a2@<edi>, int a3@<esi>)
{
int result; // eax
int v4; // eax

result = sub_100FEB90(a1: 374, a2: a3, a3: 0x80u); /*0x10121fbb*/
if ( result >= 0 ) /*0x10121fc5*/
{
result = sub_100FEB90(a1: 438, a2, a3: 0x80u); /*0x10121fd6*/
if ( result >= 0 ) /*0x10121fe0*/
{
result = sub_100FEB90(a1: 502, a2: a3, a3: 0x80u); /*0x10121fed*/
if ( result >= 0 ) /*0x10121ff7*/
{
result = sub_100FEB90(a1: 566, a2, a3: 0x80u); /*0x10122004*/
if ( result >= 0 ) /*0x1012200e*/
{
word_109D07C8 = 4096 >> ((a1 >> 2) & 3); /*0x10122024*/
v4 = 0x8000 >> (a1 & 3); /*0x1012202f*/
if ( v4 == 0x8000 ) /*0x10122036*/
LOWORD(v4) = 0x7FFF; /*0x10122038*/
word_109D07CA = v4; /*0x1012203d*/
return sub_10120C80(this: (void *)dword_109D077C); /*0x10122049*/
}
}
}
}
return result; /*0x1012204e*/
}
