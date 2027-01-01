// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009A040
// address: 0x1009a040
// end: 0x1009a0a9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009A040(_BYTE *a1, int a2, char a3)
{
int result; // eax
signed int v4; // eax
signed int v5; // esi

result = sub_10005C60(); /*0x1009a052*/
if ( result == -101 ) /*0x1009a05d*/
{
if ( a3 >= 0 ) /*0x1009a061*/
{
v4 = sub_1007C650(a1: dword_10975978, a2: (int)a1, a3: a2, a4: a3 & 3, a5: sub_10099E10, a6: 0); /*0x1009a081*/
v5 = v4; /*0x1009a086*/
if ( v4 >= 0 ) /*0x1009a08d*/
dword_10975984[v4] = sub_10099E50(a1: a2, a2: a1, a3: v4); /*0x1009a09b*/
return v5; /*0x1009a0a2*/
}
else
{
return -1; /*0x1009a065*/
}
}
return result; /*0x1009a063*/
}
