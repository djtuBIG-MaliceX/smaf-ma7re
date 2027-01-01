// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __RoundMan
// address: 0x102897f9
// end: 0x1028986b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _RoundMan(int a1, int a2)
{
int v2; // ebx
int v3; // eax
int v4; // ebx
int v6; // [esp+Ch] [ebp-4h]

v6 = 0; /*0x102897fd*/
v2 = a2 / 32; /*0x1028981d*/
v3 = a1; /*0x1028981f*/
if ( ((1 << (31 - a2 % 32)) & *(_DWORD *)(a1 + 4 * (a2 / 32))) != 0 ) /*0x10289825*/
{
if ( _ZeroTail(a1, a2) == 0 ) /*0x10289835*/
v6 = _IncMan(a1, a2: a2 - 1); /*0x10289842*/
v3 = a1; /*0x10289845*/
}
*(_DWORD *)(v3 + 4 * v2) &= -1 << (31 - a2 % 32); /*0x10289852*/
v4 = v2 + 1; /*0x10289855*/
if ( v4 < 3 ) /*0x10289858*/
memset((void *)(v3 + 4 * v4), 0, 4 * (3 - v4)); /*0x10289861*/
return v6; /*0x10289866*/
}
