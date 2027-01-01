// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10188F70
// address: 0x10188f70
// end: 0x10189031
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10188F70@<eax>(unsigned int a1@<eax>)
{
__int16 v3; // ax
unsigned int v4; // edx
_BYTE v5[4]; // [esp+4h] [ebp-8h] BYREF
_BYTE v6[4]; // [esp+8h] [ebp-4h] BYREF

if ( a1 >= 4 ) /*0x10188f79*/
return -2; /*0x10188f7b*/
if ( !sub_100686D0(a1: dword_10A0F7A0) ) /*0x10188f95*/
return -1; /*0x10188f97*/
if ( *(_DWORD *)(dword_10A10940 + 24 * a1 + 20) == 0x8000 ) /*0x10188fb3*/
v3 = 0x2000; /*0x10188fb5*/
else
v3 = *(__int16 *)(dword_10A10940 + 24 * a1 + 20) / 4; /*0x10188fc6*/
v6[0] = 0; /*0x10188fcb*/
v6[1] = 0; /*0x10188fcf*/
v6[2] = HIBYTE(v3); /*0x10188fe8*/
v6[3] = v3; /*0x10188fe8*/
sub_10165C60(a1: 2 * a1 + 26, a2: (int)v6, a3: 4u); /*0x10188fec*/
v4 = (unsigned int)(dword_10A1A640 * word_10A0FFD6[236 * a1]) >> 13; /*0x1018900a*/
v5[0] = BYTE1(v4); /*0x1018901e*/
v5[1] = v4; /*0x1018901e*/
sub_10165C60(a1: a1 + 22, a2: (int)v5, a3: 2u); /*0x10189022*/
return 0; /*0x10188f80*/
}
