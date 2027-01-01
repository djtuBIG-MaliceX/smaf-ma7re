// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009A0B0
// address: 0x1009a0b0
// end: 0x1009a0f2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009A0B0(char a1)
{
int result; // eax
unsigned int v2; // esi

result = sub_10005C80(); /*0x1009a0b6*/
if ( result == -101 ) /*0x1009a0c1*/
{
v2 = a1 & 0xF; /*0x1009a0c3*/
if ( v2 <= 1 ) /*0x1009a0c9*/
{
result = sub_1007C790(a1: dword_10975978, a2: v2); /*0x1009a0d9*/
if ( result >= 0 ) /*0x1009a0e3*/
dword_10975984[v2] = 0; /*0x1009a0e5*/
}
else
{
return -1; /*0x1009a0cb*/
}
}
return result; /*0x1009a0ce*/
}
