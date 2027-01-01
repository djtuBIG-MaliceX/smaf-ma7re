// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FF180
// address: 0x101ff180
// end: 0x101ff1dd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FF180(char a1, _DWORD *a2)
{
int v2; // eax
int v4; // eax
unsigned int v5; // ecx
char v6; // dl

v2 = a1 & 3; /*0x101ff18a*/
if ( *a2 != 0 ) /*0x101ff18f*/
{
if ( *a2 <= 2u && (v4 = dword_10A6C2F0 + 112 * v2, v5 = a2[1], *(_DWORD *)(v4 + 16) >= v5) ) /*0x101ff1b8*/
{
v6 = *(_BYTE *)(v4 + 108); /*0x101ff1c0*/
*(_DWORD *)(v4 + 104) = v5; /*0x101ff1c5*/
if ( v6 != 0 && *(_DWORD *)(v4 + 12) == v5 ) /*0x101ff1cd*/
{
*(_BYTE *)(v4 + 108) = 2; /*0x101ff1cf*/
return 0; /*0x101ff1d3*/
}
else
{
*(_BYTE *)(v4 + 108) = 1; /*0x101ff1d6*/
return 0; /*0x101ff1da*/
}
}
else
{
return -2; /*0x101ff1ba*/
}
}
else
{
*(_BYTE *)(112 * v2 + dword_10A6C2F0 + 108) = 0; /*0x101ff19a*/
return 0; /*0x101ff19f*/
}
}
