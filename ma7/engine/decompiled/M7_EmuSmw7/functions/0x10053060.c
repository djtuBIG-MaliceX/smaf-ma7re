// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10053060
// address: 0x10053060
// end: 0x100530ff
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10053060@<eax>(unsigned int a1@<ebx>, int a2@<edi>, int a3@<esi>)
{
int result; // eax
int v4; // eax

result = sub_10025010(a1: 0x176u, a2: a3, a3: 0x80u); /*0x1005306b*/
if ( result >= 0 ) /*0x10053075*/
{
result = sub_10025010(a1: 0x1B6u, a2, a3: 0x80u); /*0x10053086*/
if ( result >= 0 ) /*0x10053090*/
{
result = sub_10025010(a1: 0x1F6u, a2: a3, a3: 0x80u); /*0x1005309d*/
if ( result >= 0 ) /*0x100530a7*/
{
result = sub_10025010(a1: 0x236u, a2, a3: 0x80u); /*0x100530b4*/
if ( result >= 0 ) /*0x100530be*/
{
word_107EAA10 = 4096 >> ((a1 >> 2) & 3); /*0x100530d4*/
v4 = 0x8000 >> (a1 & 3); /*0x100530df*/
if ( v4 == 0x8000 ) /*0x100530e6*/
LOWORD(v4) = 0x7FFF; /*0x100530e8*/
word_107EAA12 = v4; /*0x100530ed*/
return sub_10051D90(this: (void *)dword_107EA9C4); /*0x100530f9*/
}
}
}
}
return result; /*0x100530fe*/
}
