// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101682A0
// address: 0x101682a0
// end: 0x101682e2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101682A0(char a1)
{
int result; // eax
unsigned int v2; // esi

result = sub_10005C80(); /*0x101682a6*/
if ( result == -101 ) /*0x101682b1*/
{
v2 = a1 & 0xF; /*0x101682b3*/
if ( v2 <= 1 ) /*0x101682b9*/
{
result = sub_1014AEB0(a1: dword_109F5E48, a2: v2); /*0x101682c9*/
if ( result >= 0 ) /*0x101682d3*/
dword_109F5E54[v2] = 0; /*0x101682d5*/
}
else
{
return -1; /*0x101682bb*/
}
}
return result; /*0x101682be*/
}
