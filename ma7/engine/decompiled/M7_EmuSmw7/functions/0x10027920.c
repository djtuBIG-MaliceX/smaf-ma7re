// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10027920
// address: 0x10027920
// end: 0x10027979
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10027920(char a1, int a2)
{
int result; // eax
int v3; // ecx

result = sub_10005CA0(); /*0x1002792c*/
if ( result == -101 ) /*0x10027937*/
{
if ( (a1 & 0xFu) <= 1 ) /*0x1002793f*/
{
result = sub_1000AA30(a1: dword_107CF900, a2: a1 & 0xF, a3: *(_WORD *)(a2 + 16)); /*0x10027958*/
if ( result >= 0 ) /*0x10027962*/
{
v3 = *(_DWORD *)(a2 + 8); /*0x10027967*/
dword_107CF908 = *(_DWORD *)(a2 + 4); /*0x1002796a*/
dword_107CF904 = v3; /*0x10027970*/
}
}
else
{
return -1; /*0x10027942*/
}
}
return result; /*0x10027941*/
}
