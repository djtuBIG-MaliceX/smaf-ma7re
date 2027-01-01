// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009A100
// address: 0x1009a100
// end: 0x1009a159
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009A100(char a1, int a2)
{
int result; // eax
int v3; // ecx

result = sub_10005CA0(); /*0x1009a10c*/
if ( result == -101 ) /*0x1009a117*/
{
if ( (a1 & 0xFu) <= 1 ) /*0x1009a11f*/
{
result = sub_1007D080(a1: dword_10975978, a2: a1 & 0xF, a3: *(_WORD *)(a2 + 16)); /*0x1009a138*/
if ( result >= 0 ) /*0x1009a142*/
{
v3 = *(_DWORD *)(a2 + 8); /*0x1009a147*/
dword_10975980 = *(_DWORD *)(a2 + 4); /*0x1009a14a*/
dword_1097597C = v3; /*0x1009a150*/
}
}
else
{
return -1; /*0x1009a122*/
}
}
return result; /*0x1009a121*/
}
