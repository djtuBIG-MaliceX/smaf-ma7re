// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018E900
// address: 0x1018e900
// end: 0x1018e95d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018E900(char a1, _DWORD *a2)
{
int v2; // eax
int v4; // eax
unsigned int v5; // ecx
char v6; // dl

v2 = a1 & 3; /*0x1018e90a*/
if ( *a2 != 0 ) /*0x1018e90f*/
{
if ( *a2 <= 2u && (v4 = dword_10A119D0 + 112 * v2, v5 = a2[1], *(_DWORD *)(v4 + 16) >= v5) ) /*0x1018e938*/
{
v6 = *(_BYTE *)(v4 + 108); /*0x1018e940*/
*(_DWORD *)(v4 + 104) = v5; /*0x1018e945*/
if ( v6 != 0 && *(_DWORD *)(v4 + 12) == v5 ) /*0x1018e94d*/
{
*(_BYTE *)(v4 + 108) = 2; /*0x1018e94f*/
return 0; /*0x1018e953*/
}
else
{
*(_BYTE *)(v4 + 108) = 1; /*0x1018e956*/
return 0; /*0x1018e95a*/
}
}
else
{
return -2; /*0x1018e93a*/
}
}
else
{
*(_BYTE *)(112 * v2 + dword_10A119D0 + 108) = 0; /*0x1018e91a*/
return 0; /*0x1018e91f*/
}
}
