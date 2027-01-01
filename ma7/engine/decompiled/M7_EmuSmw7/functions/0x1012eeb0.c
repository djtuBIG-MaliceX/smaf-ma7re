// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012EEB0
// address: 0x1012eeb0
// end: 0x1012f0ad
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1012EEB0()
{
unsigned int v0; // eax
unsigned int v1; // edx
unsigned int v2; // esi
int v4; // ecx
int v5; // eax
int v6; // eax

if ( (unsigned int)(dword_1077D4CC - dword_1077D4C8) < 2 ) /*0x1012eec0*/
return -1; /*0x1012eec0*/
v0 = *(unsigned __int8 *)(dword_1077D4C4 + dword_1077D4C8); /*0x1012eecc*/
v1 = *(unsigned __int8 *)(dword_1077D4C4 + dword_1077D4C8 + 1); /*0x1012eed5*/
if ( v0 < 0xB0 || v0 > 0xC8 || v1 < 0xA1 || *(unsigned __int8 *)(dword_1077D4C4 + dword_1077D4C8 + 1) == 255 ) /*0x1012eefd*/
return -1; /*0x1012f0a9*/
v2 = 94 * v0 + v1 - 16705; /*0x1012ef07*/
if ( v2 > 0x92E || (unsigned int)dword_1077D4C8 > 0x7FFFFFFD ) /*0x1012ef20*/
return -1; /*0x1012ef22*/
dword_1077D4C8 += 2; /*0x1012ef3a*/
dword_1077DE4C += 2; /*0x1012ef40*/
if ( (unsigned __int8)byte_1077D4DD >= 0x64u ) /*0x1012ef46*/
return 0; /*0x1012ef48*/
dword_1077DE50 = (int)&dword_1077D4E8[6 * (unsigned __int8)byte_1077D4DD]; /*0x1012ef59*/
sub_1012E420(a1: dword_1077DE50); /*0x1012ef5e*/
*(_BYTE *)(dword_1077DE50 + 5) = byte_1077D4D9; /*0x1012ef6f*/
*(_BYTE *)(dword_1077DE50 + 4) = byte_1077D4E4; /*0x1012ef7d*/
if ( byte_1077DE49 != 1 || byte_104D7D00[3 * v2] == 21 || (v4 = 400, byte_104D7D02[3 * v2] == 1) ) /*0x1012efa1*/
v4 = 260; /*0x1012efa3*/
v5 = v4 + word_1077D4DE; /*0x1012efaf*/
if ( v5 < dword_1077D4BC ) /*0x1012efb9*/
v5 = dword_1077D4BC; /*0x1012efbb*/
*(_DWORD *)(dword_1077DE50 + 8) = v5; /*0x1012efc3*/
v6 = *(_DWORD *)(dword_1077DE50 + 8); /*0x1012efcc*/
if ( dword_1077D4E0 > (unsigned int)(0x7FFFFFFF - v6) ) /*0x1012efe0*/
return -1; /*0x1012efe4*/
dword_1077D4E0 += v6; /*0x1012efe9*/
*(_WORD *)(dword_1077DE50 + 12) = v2; /*0x1012efef*/
*(_DWORD *)(dword_1077DE50 + 20) = dword_1077D4D0; /*0x1012effe*/
*(_BYTE *)(dword_1077DE50 + 14) = byte_1077DE54; /*0x1012f00c*/
*(_BYTE *)(dword_1077DE50 + 15) = byte_1077DE55; /*0x1012f01a*/
*(_BYTE *)(dword_1077DE50 + 16) = byte_1077DE56; /*0x1012f028*/
*(_BYTE *)(dword_1077DE50 + 17) = byte_1077DE57; /*0x1012f036*/
*(_BYTE *)(dword_1077DE50 + 18) = byte_1077DE4A; /*0x1012f044*/
*(_BYTE *)(dword_1077DE50 + 19) = byte_1077DE4B; /*0x1012f052*/
byte_1077DE4A = 1; /*0x1012f05d*/
byte_1077DE4B = 1; /*0x1012f063*/
byte_1077DE54 = 7; /*0x1012f06f*/
byte_1077DE56 = 7; /*0x1012f074*/
++byte_1077DE48; /*0x1012f086*/
byte_1077DE55 = 0; /*0x1012f08b*/
byte_1077DE57 = 0; /*0x1012f092*/
++byte_1077D4DD; /*0x1012f099*/
++byte_1077D4DC; /*0x1012f09f*/
return 0; /*0x1012ef26*/
}
