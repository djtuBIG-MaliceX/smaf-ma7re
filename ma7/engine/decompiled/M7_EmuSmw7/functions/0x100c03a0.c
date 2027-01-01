// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C03A0
// address: 0x100c03a0
// end: 0x100c03fd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C03A0(char a1, _DWORD *a2)
{
int v2; // eax
int v4; // eax
unsigned int v5; // ecx
char v6; // dl

v2 = a1 & 3; /*0x100c03aa*/
if ( *a2 != 0 ) /*0x100c03af*/
{
if ( *a2 <= 2u && (v4 = dword_10991500 + 112 * v2, v5 = a2[1], *(_DWORD *)(v4 + 16) >= v5) ) /*0x100c03d8*/
{
v6 = *(_BYTE *)(v4 + 108); /*0x100c03e0*/
*(_DWORD *)(v4 + 104) = v5; /*0x100c03e5*/
if ( v6 != 0 && *(_DWORD *)(v4 + 12) == v5 ) /*0x100c03ed*/
{
*(_BYTE *)(v4 + 108) = 2; /*0x100c03ef*/
return 0; /*0x100c03f3*/
}
else
{
*(_BYTE *)(v4 + 108) = 1; /*0x100c03f6*/
return 0; /*0x100c03fa*/
}
}
else
{
return -2; /*0x100c03da*/
}
}
else
{
*(_BYTE *)(112 * v2 + dword_10991500 + 108) = 0; /*0x100c03ba*/
return 0; /*0x100c03bf*/
}
}
