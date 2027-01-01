// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10101420
// address: 0x10101420
// end: 0x10101479
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10101420(char a1, int a2)
{
int result; // eax
int v3; // ecx

result = sub_10005CA0(); /*0x1010142c*/
if ( result == -101 ) /*0x10101437*/
{
if ( (a1 & 0xFu) <= 1 ) /*0x1010143f*/
{
result = sub_100E4140(a1: dword_109B5BE0, a2: a1 & 0xF, a3: *(_WORD *)(a2 + 16)); /*0x10101458*/
if ( result >= 0 ) /*0x10101462*/
{
v3 = *(_DWORD *)(a2 + 8); /*0x10101467*/
dword_109B5BE8 = *(_DWORD *)(a2 + 4); /*0x1010146a*/
dword_109B5BE4 = v3; /*0x10101470*/
}
}
else
{
return -1; /*0x10101442*/
}
}
return result; /*0x10101441*/
}
