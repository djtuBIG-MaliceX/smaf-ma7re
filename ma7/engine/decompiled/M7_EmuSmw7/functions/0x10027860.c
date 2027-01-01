// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10027860
// address: 0x10027860
// end: 0x100278c9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10027860(_BYTE *a1, int a2, char a3)
{
int result; // eax
signed int v4; // eax
signed int v5; // esi

result = sub_10005C60(); /*0x10027872*/
if ( result == -101 ) /*0x1002787d*/
{
if ( a3 >= 0 ) /*0x10027881*/
{
v4 = sub_1000A0E0(a1: dword_107CF900, a2: (int)a1, a3: a2, a4: a3 & 3, a5: sub_100275D0, a6: 0); /*0x100278a1*/
v5 = v4; /*0x100278a6*/
if ( v4 >= 0 ) /*0x100278ad*/
dword_107CF90C[v4] = sub_10027670(a1: a2, a2: a1, a3: v4); /*0x100278bb*/
return v5; /*0x100278c2*/
}
else
{
return -1; /*0x10027885*/
}
}
return result; /*0x10027883*/
}
