// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C7360
// address: 0x100c7360
// end: 0x100c74f0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C7360(int a1)
{
int v2; // eax
int v3; // esi
int v4; // eax

if ( dword_10775B78 == 0 ) /*0x100c7368*/
return -1; /*0x100c736d*/
if ( byte_10775B71 != 0 ) /*0x100c7376*/
{
if ( *(_DWORD *)dword_10775B78 != 0 ) /*0x100c737c*/
{
if ( *(_DWORD *)dword_10775B78 == 1 ) /*0x100c73a0*/
{
v3 = *(unsigned __int16 *)(dword_10775B78 + 12); /*0x100c73a2*/
goto LABEL_11; /*0x100c73a6*/
}
}
else
{
v2 = *(unsigned __int16 *)(dword_10775B78 + 12); /*0x100c737e*/
if ( byte_1040B138[3 * v2] != 21 && byte_1040B13A[3 * v2] != 1 ) /*0x100c7394*/
{
v3 = 400; /*0x100c7396*/
goto LABEL_11; /*0x100c739b*/
}
}
}
v3 = 260; /*0x100c73a8*/
LABEL_11:
if ( (unsigned __int8)byte_10775205 >= 0x64u ) /*0x100c73b4*/
return -1; /*0x100c73b6*/
if ( byte_10775204 == -1 || dword_10775208 > (unsigned int)(0x7FFFFFFF - v3) ) /*0x100c73da*/
return -1; /*0x100c73c6*/
dword_10775B78 = (int)&dword_10775210[6 * (unsigned __int8)byte_10775205]; /*0x100c73e9*/
sub_100C6FB0(a1: dword_10775B78); /*0x100c73ee*/
v4 = v3 + word_10775206; /*0x100c7400*/
if ( v4 < dword_107751E4 ) /*0x100c7404*/
v4 = dword_107751E4; /*0x100c7406*/
*(_DWORD *)dword_10775B78 = 1; /*0x100c740e*/
*(_BYTE *)(dword_10775B78 + 5) = a1 == 3; /*0x100c7422*/
*(_DWORD *)(dword_10775B78 + 8) = v4; /*0x100c742b*/
*(_WORD *)(dword_10775B78 + 12) = v3; /*0x100c7434*/
*(_BYTE *)(dword_10775B78 + 14) = byte_10775B7C; /*0x100c7443*/
*(_BYTE *)(dword_10775B78 + 15) = byte_10775B7D; /*0x100c7451*/
*(_BYTE *)(dword_10775B78 + 16) = byte_10775B7E; /*0x100c7460*/
*(_BYTE *)(dword_10775B78 + 17) = byte_10775B7F; /*0x100c746e*/
*(_BYTE *)(dword_10775B78 + 18) = byte_10775B72; /*0x100c747c*/
*(_BYTE *)(dword_10775B78 + 19) = byte_10775B73; /*0x100c748b*/
*(_DWORD *)(dword_10775B78 + 20) = dword_107751F8; /*0x100c7499*/
byte_10775B7C = 7; /*0x100c74aa*/
byte_10775B7E = 7; /*0x100c74af*/
dword_10775208 += v3; /*0x100c74bf*/
byte_10775B7D = 0; /*0x100c74c4*/
byte_10775B7F = 0; /*0x100c74cb*/
byte_10775B72 = 1; /*0x100c74d2*/
byte_10775B73 = 1; /*0x100c74d9*/
++byte_10775205; /*0x100c74e0*/
++byte_10775204; /*0x100c74e6*/
return 0; /*0x100c736d*/
}
