// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CFCC0
// address: 0x101cfcc0
// end: 0x101cfd02
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CFCC0(char a1)
{
int result; // eax
unsigned int v2; // esi

result = sub_10005C80(); /*0x101cfcc6*/
if ( result == -101 ) /*0x101cfcd1*/
{
v2 = a1 & 0xF; /*0x101cfcd3*/
if ( v2 <= 1 ) /*0x101cfcd9*/
{
result = sub_101B1E50(a1: dword_10A50240, a2: v2); /*0x101cfce9*/
if ( result >= 0 ) /*0x101cfcf3*/
dword_10A5024C[v2] = 0; /*0x101cfcf5*/
}
else
{
return -1; /*0x101cfcdb*/
}
}
return result; /*0x101cfcde*/
}
