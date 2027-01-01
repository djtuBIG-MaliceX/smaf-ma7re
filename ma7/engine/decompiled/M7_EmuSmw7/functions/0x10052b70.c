// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10052B70
// address: 0x10052b70
// end: 0x10052c31
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10052B70@<eax>(unsigned int a1@<eax>)
{
__int16 v3; // ax
unsigned int v4; // edx
_BYTE v5[4]; // [esp+4h] [ebp-8h] BYREF
_BYTE v6[4]; // [esp+8h] [ebp-4h] BYREF

if ( a1 >= 4 ) /*0x10052b79*/
return -2; /*0x10052b7b*/
if ( sub_100686D0(a1: dword_107E9780) == 0 ) /*0x10052b95*/
return -1; /*0x10052b97*/
if ( *(_DWORD *)(dword_107EA920 + 24 * a1 + 20) == 0x8000 ) /*0x10052bb3*/
v3 = 0x2000; /*0x10052bb5*/
else
v3 = *(__int16 *)(dword_107EA920 + 24 * a1 + 20) / 4; /*0x10052bc6*/
v6[0] = 0; /*0x10052bcb*/
v6[1] = 0; /*0x10052bcf*/
v6[2] = HIBYTE(v3); /*0x10052be8*/
v6[3] = v3; /*0x10052be8*/
sub_10025010(a1: 2 * a1 + 26, a2: (int)v6, a3: 4u); /*0x10052bec*/
v4 = (unsigned int)(dword_10959F08 * word_107E9FB6[236 * a1]) >> 13; /*0x10052c0a*/
v5[0] = BYTE1(v4); /*0x10052c1e*/
v5[1] = v4; /*0x10052c1e*/
sub_10025010(a1: a1 + 22, a2: (int)v5, a3: 2u); /*0x10052c22*/
return 0; /*0x10052b80*/
}
