// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023EE10
// address: 0x1023ee10
// end: 0x1023ee79
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023EE10(_BYTE *a1, int a2, char a3)
{
int result; // eax
signed int v4; // eax
signed int v5; // esi

result = sub_10005C60(); /*0x1023ee22*/
if ( result == -101 ) /*0x1023ee2d*/
{
if ( a3 >= 0 ) /*0x1023ee31*/
{
v4 = sub_10222800(a1: dword_10A909D0, a2: (int)a1, a3: a2, a4: a3 & 3, a5: sub_1023EBE0, a6: 0); /*0x1023ee51*/
v5 = v4; /*0x1023ee56*/
if ( v4 >= 0 ) /*0x1023ee5d*/
dword_10A909DC[v4] = sub_1023EC20(a1: a2, a2: a1, a3: v4); /*0x1023ee6b*/
return v5; /*0x1023ee72*/
}
else
{
return -1; /*0x1023ee35*/
}
}
return result; /*0x1023ee33*/
}
