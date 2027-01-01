// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10127750
// address: 0x10127750
// end: 0x101277ad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10127750(char a1, _DWORD *a2)
{
int v2; // eax
int v4; // eax
unsigned int v5; // ecx
char v6; // dl

v2 = a1 & 3; /*0x1012775a*/
if ( *a2 != 0 ) /*0x1012775f*/
{
if ( *a2 <= 2u && (v4 = dword_109D1768 + 112 * v2, v5 = a2[1], *(_DWORD *)(v4 + 16) >= v5) ) /*0x10127788*/
{
v6 = *(_BYTE *)(v4 + 108); /*0x10127790*/
*(_DWORD *)(v4 + 104) = v5; /*0x10127795*/
if ( v6 != 0 && *(_DWORD *)(v4 + 12) == v5 ) /*0x1012779d*/
{
*(_BYTE *)(v4 + 108) = 2; /*0x1012779f*/
return 0; /*0x101277a3*/
}
else
{
*(_BYTE *)(v4 + 108) = 1; /*0x101277a6*/
return 0; /*0x101277aa*/
}
}
else
{
return -2; /*0x1012778a*/
}
}
else
{
*(_BYTE *)(112 * v2 + dword_109D1768 + 108) = 0; /*0x1012776a*/
return 0; /*0x1012776f*/
}
}
