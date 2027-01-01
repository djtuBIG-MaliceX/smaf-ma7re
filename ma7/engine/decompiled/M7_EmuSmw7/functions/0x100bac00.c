// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BAC00
// address: 0x100bac00
// end: 0x100bac9f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100BAC00@<eax>(unsigned int a1@<ebx>, int a2@<edi>, int a3@<esi>)
{
int result; // eax
int v4; // eax

result = sub_100978F0(a1: 0x176u, a2: a3, a3: 0x80u); /*0x100bac0b*/
if ( result >= 0 ) /*0x100bac15*/
{
result = sub_100978F0(a1: 0x1B6u, a2, a3: 0x80u); /*0x100bac26*/
if ( result >= 0 ) /*0x100bac30*/
{
result = sub_100978F0(a1: 0x1F6u, a2: a3, a3: 0x80u); /*0x100bac3d*/
if ( result >= 0 ) /*0x100bac47*/
{
result = sub_100978F0(a1: 0x236u, a2, a3: 0x80u); /*0x100bac54*/
if ( result >= 0 ) /*0x100bac5e*/
{
word_10990560 = 4096 >> ((a1 >> 2) & 3); /*0x100bac74*/
v4 = 0x8000 >> (a1 & 3); /*0x100bac7f*/
if ( v4 == 0x8000 ) /*0x100bac86*/
LOWORD(v4) = 0x7FFF; /*0x100bac88*/
word_10990562 = v4; /*0x100bac8d*/
return sub_100B98D0(this: (void *)dword_10990514); /*0x100bac99*/
}
}
}
}
return result; /*0x100bac9e*/
}
