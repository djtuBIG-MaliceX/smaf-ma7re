// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10101480
// address: 0x10101480
// end: 0x101014fd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10101480(char a1)
{
int result; // eax
unsigned int v2; // esi
int v3; // edi

result = sub_10005CC0(); /*0x10101486*/
if ( result == -101 ) /*0x10101491*/
{
v2 = a1 & 0xF; /*0x10101493*/
if ( v2 <= 1 ) /*0x10101499*/
{
sub_100E3F80(a1: dword_109B5BE0, a2: v2); /*0x101014aa*/
v3 = sub_100E3970(a1: dword_109B5BE0, a2: v2, a3: 4, a4: nullptr); /*0x101014cc*/
result = sub_100E3900(a1: dword_109B5BE0, a2: v2); /*0x101014ce*/
if ( result >= 0 ) /*0x101014d8*/
{
if ( dword_109B5BE4 != 0 ) /*0x101014e2*/
*(_DWORD *)dword_109B5BE4 = v3; /*0x101014e4*/
dword_109B5BE8 = (int)sub_100E40C0; /*0x101014e6*/
dword_109B5BE4 = 0; /*0x101014f0*/
}
}
else
{
return -1; /*0x1010149b*/
}
}
return result; /*0x1010149e*/
}
