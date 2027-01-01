// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CFD10
// address: 0x101cfd10
// end: 0x101cfd69
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CFD10(char a1, int a2)
{
int result; // eax
int v3; // ecx

result = sub_10005CA0(); /*0x101cfd1c*/
if ( result == -101 ) /*0x101cfd27*/
{
if ( (a1 & 0xFu) <= 1 ) /*0x101cfd2f*/
{
result = sub_101B2740(a1: dword_10A50240, a2: a1 & 0xF, a3: *(_WORD *)(a2 + 16)); /*0x101cfd48*/
if ( result >= 0 ) /*0x101cfd52*/
{
v3 = *(_DWORD *)(a2 + 8); /*0x101cfd57*/
dword_10A50248 = *(_DWORD *)(a2 + 4); /*0x101cfd5a*/
dword_10A50244 = v3; /*0x101cfd60*/
}
}
else
{
return -1; /*0x101cfd32*/
}
}
return result; /*0x101cfd31*/
}
