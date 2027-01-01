// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101682F0
// address: 0x101682f0
// end: 0x10168349
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101682F0(char a1, int a2)
{
int result; // eax
int v3; // ecx

result = sub_10005CA0(); /*0x101682fc*/
if ( result == -101 ) /*0x10168307*/
{
if ( (a1 & 0xFu) <= 1 ) /*0x1016830f*/
{
result = sub_1014B6C0(a1: dword_109F5E48, a2: a1 & 0xF, a3: *(_WORD *)(a2 + 16)); /*0x10168328*/
if ( result >= 0 ) /*0x10168332*/
{
v3 = *(_DWORD *)(a2 + 8); /*0x10168337*/
dword_109F5E50 = *(_DWORD *)(a2 + 4); /*0x1016833a*/
dword_109F5E4C = v3; /*0x10168340*/
}
}
else
{
return -1; /*0x10168312*/
}
}
return result; /*0x10168311*/
}
