// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BA710
// address: 0x100ba710
// end: 0x100ba7d1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100BA710@<eax>(unsigned int a1@<eax>)
{
__int16 v3; // ax
unsigned int v4; // edx
_BYTE v5[4]; // [esp+4h] [ebp-8h] BYREF
_BYTE v6[4]; // [esp+8h] [ebp-4h] BYREF

if ( a1 >= 4 ) /*0x100ba719*/
return -2; /*0x100ba71b*/
if ( !sub_100686D0(a1: dword_1098F2D0) ) /*0x100ba735*/
return -1; /*0x100ba737*/
if ( *(_DWORD *)(dword_10990470 + 24 * a1 + 20) == 0x8000 ) /*0x100ba753*/
v3 = 0x2000; /*0x100ba755*/
else
v3 = *(__int16 *)(dword_10990470 + 24 * a1 + 20) / 4; /*0x100ba766*/
v6[0] = 0; /*0x100ba76b*/
v6[1] = 0; /*0x100ba76f*/
v6[2] = HIBYTE(v3); /*0x100ba788*/
v6[3] = v3; /*0x100ba788*/
sub_100978F0(a1: 2 * a1 + 26, a2: (int)v6, a3: 4u); /*0x100ba78c*/
v4 = (unsigned int)(dword_1099A170 * word_1098FB06[236 * a1]) >> 13; /*0x100ba7aa*/
v5[0] = BYTE1(v4); /*0x100ba7be*/
v5[1] = v4; /*0x100ba7be*/
sub_100978F0(a1: a1 + 22, a2: (int)v5, a3: 2u); /*0x100ba7c2*/
return 0; /*0x100ba720*/
}
