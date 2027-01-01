// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F9410
// address: 0x101f9410
// end: 0x101f94d1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F9410@<eax>(unsigned int a1@<eax>)
{
__int16 v3; // ax
unsigned int v4; // edx
_BYTE v5[4]; // [esp+4h] [ebp-8h] BYREF
_BYTE v6[4]; // [esp+8h] [ebp-4h] BYREF

if ( a1 >= 4 ) /*0x101f9419*/
return -2; /*0x101f941b*/
if ( !sub_100686D0(a1: dword_10A6A0C0) ) /*0x101f9435*/
return -1; /*0x101f9437*/
if ( *(_DWORD *)(dword_10A6B260 + 24 * a1 + 20) == 0x8000 ) /*0x101f9453*/
v3 = 0x2000; /*0x101f9455*/
else
v3 = *(__int16 *)(dword_10A6B260 + 24 * a1 + 20) / 4; /*0x101f9466*/
v6[0] = 0; /*0x101f946b*/
v6[1] = 0; /*0x101f946f*/
v6[2] = HIBYTE(v3); /*0x101f9488*/
v6[3] = v3; /*0x101f9488*/
sub_101CD4C0(a1: 2 * a1 + 26, a2: (int)v6, a3: 4u); /*0x101f948c*/
v4 = (unsigned int)(dword_10A74F60 * word_10A6A8F6[236 * a1]) >> 13; /*0x101f94aa*/
v5[0] = BYTE1(v4); /*0x101f94be*/
v5[1] = v4; /*0x101f94be*/
sub_101CD4C0(a1: a1 + 22, a2: (int)v5, a3: 2u); /*0x101f94c2*/
return 0; /*0x101f9420*/
}
