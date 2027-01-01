// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100585E0
// address: 0x100585e0
// end: 0x1005863d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100585E0(char a1, _DWORD *a2)
{
int v2; // eax
int v4; // eax
unsigned int v5; // ecx
char v6; // dl

v2 = a1 & 3; /*0x100585ea*/
if ( *a2 != 0 ) /*0x100585ef*/
{
if ( *a2 <= 2u && (v4 = dword_107EB9B0 + 112 * v2, v5 = a2[1], *(_DWORD *)(v4 + 16) >= v5) ) /*0x10058618*/
{
v6 = *(_BYTE *)(v4 + 108); /*0x10058620*/
*(_DWORD *)(v4 + 104) = v5; /*0x10058625*/
if ( v6 != 0 && *(_DWORD *)(v4 + 12) == v5 ) /*0x1005862d*/
{
*(_BYTE *)(v4 + 108) = 2; /*0x1005862f*/
return 0; /*0x10058633*/
}
else
{
*(_BYTE *)(v4 + 108) = 1; /*0x10058636*/
return 0; /*0x1005863a*/
}
}
else
{
return -2; /*0x1005861a*/
}
}
else
{
*(_BYTE *)(112 * v2 + dword_107EB9B0 + 108) = 0; /*0x100585fa*/
return 0; /*0x100585ff*/
}
}
