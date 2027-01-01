// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10200A40
// address: 0x10200a40
// end: 0x10200b24
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10200A40(int a1)
{
int v2; // eax
unsigned __int8 v3; // dl
int v4; // ecx
int v5; // edx
int v6; // esi

if ( a1 == 0 ) /*0x10200a47*/
return -2; /*0x10200a49*/
v2 = dword_10A6FB48; /*0x10200a50*/
v3 = *(_BYTE *)(dword_10A6FB48 + 5173); /*0x10200a55*/
if ( v3 == 15 ) /*0x10200a5e*/
return -3; /*0x10200a60*/
v4 = 0; /*0x10200a67*/
while ( *(_BYTE *)(dword_10A6FB48 + v4 + 28) != 0 )
{
if ( (unsigned int)++v4 >= 4 )
return v4 != 4 ? 0 : 0xFFFFFFFD;
}
*(_DWORD *)a1 = ((unsigned __int8)byte_1066A000[3 * v3] + 16) << 12; /*0x10200a9e*/
v5 = (unsigned __int8)byte_1066A001[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x10200aa7*/
*(_BYTE *)(a1 + 8) = v4; /*0x10200aaf*/
*(_DWORD *)(a1 + 4) = v5 << 12; /*0x10200ab5*/
*(_BYTE *)(v2 + v4 + 28) = 1; /*0x10200ab8*/
*(_BYTE *)(v4 + v2 + 2 * v4 + 8 + 4) = byte_1066A000[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x10200acf*/
v6 = v4 + v2 + 2 * v4; /*0x10200ade*/
*(_BYTE *)(v6 + 13) = byte_1066A001[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x10200ae8*/
*(_BYTE *)(v6 + 14) = byte_1066A002[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x10200af9*/
*(_BYTE *)(v2 + 5173) |= byte_1066A002[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x10200b0e*/
return v4 != 4 ? 0 : 0xFFFFFFFD;
}
