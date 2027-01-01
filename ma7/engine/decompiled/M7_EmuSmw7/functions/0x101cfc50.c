// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CFC50
// address: 0x101cfc50
// end: 0x101cfcb9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CFC50(_BYTE *a1, int a2, char a3)
{
int result; // eax
signed int v4; // eax
signed int v5; // esi

result = sub_10005C60(); /*0x101cfc62*/
if ( result == -101 ) /*0x101cfc6d*/
{
if ( a3 >= 0 ) /*0x101cfc71*/
{
v4 = sub_101B1D10(a1: dword_10A50240, a2: (int)a1, a3: a2, a4: a3 & 3, a5: sub_101CFA20, a6: 0); /*0x101cfc91*/
v5 = v4; /*0x101cfc96*/
if ( v4 >= 0 ) /*0x101cfc9d*/
dword_10A5024C[v4] = sub_101CFA60(a1: a2, a2: a1, a3: v4); /*0x101cfcab*/
return v5; /*0x101cfcb2*/
}
else
{
return -1; /*0x101cfc75*/
}
}
return result; /*0x101cfc73*/
}
