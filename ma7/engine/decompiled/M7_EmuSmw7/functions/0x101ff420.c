// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FF420
// address: 0x101ff420
// end: 0x101ff47d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FF420(int a1)
{
char v1; // bl
int v2; // esi

v1 = a1 & 3; /*0x101ff42c*/
v2 = dword_10A6C2F0 + 112 * (a1 & 3); /*0x101ff438*/
if ( (sub_100FF0F0(a1: a1 & 3) & 0x80u) == 0 ) /*0x101ff444*/
return 0; /*0x101ff477*/
LOBYTE(a1) = -35; /*0x101ff450*/
BYTE1(a1) = v1 | 0x80; /*0x101ff455*/
HIWORD(a1) = -24348; /*0x101ff459*/
sub_101CC8D0((int)&a1, a2: 4u); /*0x101ff463*/
*(_DWORD *)(v2 + 68) = 1; /*0x101ff471*/
return 1; /*0x101ff470*/
}
