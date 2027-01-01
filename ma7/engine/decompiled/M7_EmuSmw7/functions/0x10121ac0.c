// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10121AC0
// address: 0x10121ac0
// end: 0x10121b81
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10121AC0@<eax>(unsigned int a1@<eax>)
{
__int16 v3; // ax
unsigned int v4; // edx
_BYTE v5[4]; // [esp+4h] [ebp-8h] BYREF
_BYTE v6[4]; // [esp+8h] [ebp-4h] BYREF

if ( a1 >= 4 ) /*0x10121ac9*/
return -2; /*0x10121acb*/
if ( !sub_100686D0(a1: dword_109CF538) ) /*0x10121ae5*/
return -1; /*0x10121ae7*/
if ( *(_DWORD *)(dword_109D06D8 + 24 * a1 + 20) == 0x8000 ) /*0x10121b03*/
v3 = 0x2000; /*0x10121b05*/
else
v3 = *(__int16 *)(dword_109D06D8 + 24 * a1 + 20) / 4; /*0x10121b16*/
v6[0] = 0; /*0x10121b1b*/
v6[1] = 0; /*0x10121b1f*/
v6[2] = HIBYTE(v3); /*0x10121b38*/
v6[3] = v3; /*0x10121b38*/
sub_100FEB90(a1: 2 * a1 + 26, a2: (int)v6, a3: 4u); /*0x10121b3c*/
v4 = (unsigned int)(dword_109DA3D8 * word_109CFD6E[236 * a1]) >> 13; /*0x10121b5a*/
v5[0] = BYTE1(v4); /*0x10121b6e*/
v5[1] = v4; /*0x10121b6e*/
sub_100FEB90(a1: a1 + 22, a2: (int)v5, a3: 2u); /*0x10121b72*/
return 0; /*0x10121ad0*/
}
