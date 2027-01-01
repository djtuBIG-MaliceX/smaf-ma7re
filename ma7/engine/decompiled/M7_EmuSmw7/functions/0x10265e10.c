// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10265E10
// address: 0x10265e10
// end: 0x10265ef4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10265E10(int a1)
{
int v2; // eax
unsigned __int8 v3; // dl
int v4; // ecx
int v5; // edx
int v6; // esi

if ( a1 == 0 ) /*0x10265e17*/
return -2; /*0x10265e19*/
v2 = dword_10AAFD00; /*0x10265e20*/
v3 = *(_BYTE *)(dword_10AAFD00 + 5173); /*0x10265e25*/
if ( v3 == 15 ) /*0x10265e2e*/
return -3; /*0x10265e30*/
v4 = 0; /*0x10265e37*/
while ( *(_BYTE *)(dword_10AAFD00 + v4 + 28) != 0 )
{
if ( (unsigned int)++v4 >= 4 )
return v4 != 4 ? 0 : 0xFFFFFFFD;
}
*(_DWORD *)a1 = ((unsigned __int8)byte_10736BC8[3 * v3] + 16) << 12; /*0x10265e6e*/
v5 = (unsigned __int8)byte_10736BC9[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x10265e77*/
*(_BYTE *)(a1 + 8) = v4; /*0x10265e7f*/
*(_DWORD *)(a1 + 4) = v5 << 12; /*0x10265e85*/
*(_BYTE *)(v2 + v4 + 28) = 1; /*0x10265e88*/
*(_BYTE *)(v4 + v2 + 2 * v4 + 8 + 4) = byte_10736BC8[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x10265e9f*/
v6 = v4 + v2 + 2 * v4; /*0x10265eae*/
*(_BYTE *)(v6 + 13) = byte_10736BC9[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x10265eb8*/
*(_BYTE *)(v6 + 14) = byte_10736BCA[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x10265ec9*/
*(_BYTE *)(v2 + 5173) |= byte_10736BCA[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x10265ede*/
return v4 != 4 ? 0 : 0xFFFFFFFD;
}
