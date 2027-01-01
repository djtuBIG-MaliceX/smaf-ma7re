// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10168230
// address: 0x10168230
// end: 0x10168299
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10168230(_BYTE *a1, int a2, char a3)
{
int result; // eax
signed int v4; // eax
signed int v5; // esi

result = sub_10005C60(); /*0x10168242*/
if ( result == -101 ) /*0x1016824d*/
{
if ( a3 >= 0 ) /*0x10168251*/
{
v4 = sub_1014AD70(a1: dword_109F5E48, a2: (int)a1, a3: a2, a4: a3 & 3, a5: sub_10168000, a6: 0); /*0x10168271*/
v5 = v4; /*0x10168276*/
if ( v4 >= 0 ) /*0x1016827d*/
dword_109F5E54[v4] = sub_10168040(a1: a2, a2: a1, a3: v4); /*0x1016828b*/
return v5; /*0x10168292*/
}
else
{
return -1; /*0x10168255*/
}
}
return result; /*0x10168253*/
}
