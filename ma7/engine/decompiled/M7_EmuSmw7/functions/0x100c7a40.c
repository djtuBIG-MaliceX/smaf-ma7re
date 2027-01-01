// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C7A40
// address: 0x100c7a40
// end: 0x100c7c3d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C7A40()
{
unsigned int v0; // eax
unsigned int v1; // edx
unsigned int v2; // esi
int v4; // ecx
int v5; // eax
int v6; // eax

if ( (unsigned int)(dword_107751F4 - dword_107751F0) < 2 ) /*0x100c7a50*/
return -1; /*0x100c7a50*/
v0 = *(unsigned __int8 *)(dword_107751EC + dword_107751F0); /*0x100c7a5c*/
v1 = *(unsigned __int8 *)(dword_107751EC + dword_107751F0 + 1); /*0x100c7a65*/
if ( v0 < 0xB0 || v0 > 0xC8 || v1 < 0xA1 || *(unsigned __int8 *)(dword_107751EC + dword_107751F0 + 1) == 255 ) /*0x100c7a8d*/
return -1; /*0x100c7c39*/
v2 = 94 * v0 + v1 - 16705; /*0x100c7a97*/
if ( v2 > 0x92E || (unsigned int)dword_107751F0 > 0x7FFFFFFD ) /*0x100c7ab0*/
return -1; /*0x100c7ab2*/
dword_107751F0 += 2; /*0x100c7aca*/
dword_10775B74 += 2; /*0x100c7ad0*/
if ( (unsigned __int8)byte_10775205 >= 0x64u ) /*0x100c7ad6*/
return 0; /*0x100c7ad8*/
dword_10775B78 = (int)&dword_10775210[6 * (unsigned __int8)byte_10775205]; /*0x100c7ae9*/
sub_100C6FB0(a1: dword_10775B78); /*0x100c7aee*/
*(_BYTE *)(dword_10775B78 + 5) = byte_10775201; /*0x100c7aff*/
*(_BYTE *)(dword_10775B78 + 4) = byte_1077520C; /*0x100c7b0d*/
if ( byte_10775B71 != 1 || byte_1040B138[3 * v2] == 21 || (v4 = 400, byte_1040B13A[3 * v2] == 1) ) /*0x100c7b31*/
v4 = 260; /*0x100c7b33*/
v5 = v4 + word_10775206; /*0x100c7b3f*/
if ( v5 < dword_107751E4 ) /*0x100c7b49*/
v5 = dword_107751E4; /*0x100c7b4b*/
*(_DWORD *)(dword_10775B78 + 8) = v5; /*0x100c7b53*/
v6 = *(_DWORD *)(dword_10775B78 + 8); /*0x100c7b5c*/
if ( dword_10775208 > (unsigned int)(0x7FFFFFFF - v6) ) /*0x100c7b70*/
return -1; /*0x100c7b74*/
dword_10775208 += v6; /*0x100c7b79*/
*(_WORD *)(dword_10775B78 + 12) = v2; /*0x100c7b7f*/
*(_DWORD *)(dword_10775B78 + 20) = dword_107751F8; /*0x100c7b8e*/
*(_BYTE *)(dword_10775B78 + 14) = byte_10775B7C; /*0x100c7b9c*/
*(_BYTE *)(dword_10775B78 + 15) = byte_10775B7D; /*0x100c7baa*/
*(_BYTE *)(dword_10775B78 + 16) = byte_10775B7E; /*0x100c7bb8*/
*(_BYTE *)(dword_10775B78 + 17) = byte_10775B7F; /*0x100c7bc6*/
*(_BYTE *)(dword_10775B78 + 18) = byte_10775B72; /*0x100c7bd4*/
*(_BYTE *)(dword_10775B78 + 19) = byte_10775B73; /*0x100c7be2*/
byte_10775B72 = 1; /*0x100c7bed*/
byte_10775B73 = 1; /*0x100c7bf3*/
byte_10775B7C = 7; /*0x100c7bff*/
byte_10775B7E = 7; /*0x100c7c04*/
++byte_10775B70; /*0x100c7c16*/
byte_10775B7D = 0; /*0x100c7c1b*/
byte_10775B7F = 0; /*0x100c7c22*/
++byte_10775205; /*0x100c7c29*/
++byte_10775204; /*0x100c7c2f*/
return 0; /*0x100c7ab6*/
}
