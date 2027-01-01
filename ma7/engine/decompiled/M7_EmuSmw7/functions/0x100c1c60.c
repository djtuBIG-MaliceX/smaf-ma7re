// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C1C60
// address: 0x100c1c60
// end: 0x100c1d44
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C1C60(int a1)
{
int v2; // eax
unsigned __int8 v3; // dl
int v4; // ecx
int v5; // edx
int v6; // esi

if ( a1 == 0 ) /*0x100c1c67*/
return -2; /*0x100c1c69*/
v2 = dword_10994D58; /*0x100c1c70*/
v3 = *(_BYTE *)(dword_10994D58 + 5173); /*0x100c1c75*/
if ( v3 == 15 ) /*0x100c1c7e*/
return -3; /*0x100c1c80*/
v4 = 0; /*0x100c1c87*/
while ( *(_BYTE *)(dword_10994D58 + v4 + 28) != 0 )
{
if ( (unsigned int)++v4 >= 4 )
return v4 != 4 ? 0 : 0xFFFFFFFD;
}
*(_DWORD *)a1 = ((unsigned __int8)byte_10402838[3 * v3] + 16) << 12; /*0x100c1cbe*/
v5 = (unsigned __int8)byte_10402839[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x100c1cc7*/
*(_BYTE *)(a1 + 8) = v4; /*0x100c1ccf*/
*(_DWORD *)(a1 + 4) = v5 << 12; /*0x100c1cd5*/
*(_BYTE *)(v2 + v4 + 28) = 1; /*0x100c1cd8*/
*(_BYTE *)(v4 + v2 + 2 * v4 + 8 + 4) = byte_10402838[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x100c1cef*/
v6 = v4 + v2 + 2 * v4; /*0x100c1cfe*/
*(_BYTE *)(v6 + 13) = byte_10402839[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x100c1d08*/
*(_BYTE *)(v6 + 14) = byte_1040283A[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x100c1d19*/
*(_BYTE *)(v2 + 5173) |= byte_1040283A[3 * *(unsigned __int8 *)(v2 + 5173)]; /*0x100c1d2e*/
return v4 != 4 ? 0 : 0xFFFFFFFD;
}
