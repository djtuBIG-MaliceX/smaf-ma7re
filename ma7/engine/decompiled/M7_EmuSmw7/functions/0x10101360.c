// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10101360
// address: 0x10101360
// end: 0x101013c9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10101360(_BYTE *a1, int a2, char a3)
{
int result; // eax
signed int v4; // eax
signed int v5; // esi

result = sub_10005C60(); /*0x10101372*/
if ( result == -101 ) /*0x1010137d*/
{
if ( a3 >= 0 ) /*0x10101381*/
{
v4 = sub_100E3700(a1: dword_109B5BE0, a2: (int)a1, a3: a2, a4: a3 & 3, a5: sub_101010B0, a6: 0); /*0x101013a1*/
v5 = v4; /*0x101013a6*/
if ( v4 >= 0 ) /*0x101013ad*/
dword_109B5BEC[v4] = sub_10101170(a1: a2, a2: a1, a3: v4); /*0x101013bb*/
return v5; /*0x101013c2*/
}
else
{
return -1; /*0x10101385*/
}
}
return result; /*0x10101383*/
}
