// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10189460
// address: 0x10189460
// end: 0x101894ff
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10189460@<eax>(unsigned int a1@<ebx>, int a2@<edi>, int a3@<esi>)
{
int result; // eax
int v4; // eax

result = sub_10165C60(a1: 374, a2: a3, a3: 0x80u); /*0x1018946b*/
if ( result >= 0 ) /*0x10189475*/
{
result = sub_10165C60(a1: 438, a2, a3: 0x80u); /*0x10189486*/
if ( result >= 0 ) /*0x10189490*/
{
result = sub_10165C60(a1: 502, a2: a3, a3: 0x80u); /*0x1018949d*/
if ( result >= 0 ) /*0x101894a7*/
{
result = sub_10165C60(a1: 566, a2, a3: 0x80u); /*0x101894b4*/
if ( result >= 0 ) /*0x101894be*/
{
word_10A10A30 = 4096 >> ((a1 >> 2) & 3); /*0x101894d4*/
v4 = 0x8000 >> (a1 & 3); /*0x101894df*/
if ( v4 == 0x8000 ) /*0x101894e6*/
LOWORD(v4) = 0x7FFF; /*0x101894e8*/
word_10A10A32 = v4; /*0x101894ed*/
return sub_10188190(this: (void *)dword_10A109E4); /*0x101894f9*/
}
}
}
}
return result; /*0x101894fe*/
}
