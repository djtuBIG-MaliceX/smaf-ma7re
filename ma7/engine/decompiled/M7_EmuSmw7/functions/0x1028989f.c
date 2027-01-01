// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __ShrMan
// address: 0x1028989f
// end: 0x1028991a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _ShrMan(int a1, int a2)
{
int v2; // edx
int v3; // eax
int result; // eax
_DWORD *v5; // ecx
int v6; // [esp+Ch] [ebp-Ch]
int v7; // [esp+10h] [ebp-8h]
int v8; // [esp+14h] [ebp-4h]
int v9; // [esp+24h] [ebp+Ch]

v2 = a2 % 32; /*0x102898b1*/
v7 = a2 / 32; /*0x102898c0*/
v3 = 0; /*0x102898c3*/
v9 = 32 - a2 % 32; /*0x102898c5*/
v8 = 0; /*0x102898ca*/
do /*0x102898f0*/
{
v6 = ~(-1 << v2) & *(_DWORD *)(a1 + 4 * v3); /*0x102898d4*/
*(_DWORD *)(a1 + 4 * v3) = v8 | (*(_DWORD *)(a1 + 4 * v3) >> v2); /*0x102898e1*/
++v3; /*0x102898e9*/
v8 = v6 << v9; /*0x102898ed*/
}
while ( v3 < 3 ); /*0x102898f0*/
result = 2; /*0x102898f4*/
v5 = (_DWORD *)(a1 + 4 * (2 - v7)); /*0x102898fa*/
do /*0x10289913*/
{
if ( result < v7 ) /*0x10289900*/
*(_DWORD *)(a1 + 4 * result) = 0; /*0x10289909*/
else
*(_DWORD *)(a1 + 4 * result) = *v5; /*0x10289904*/
--result; /*0x1028990d*/
--v5; /*0x1028990e*/
}
while ( result >= 0 ); /*0x10289913*/
return result; /*0x10289915*/
}
