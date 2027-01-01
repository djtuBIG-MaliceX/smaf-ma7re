// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018EBA0
// address: 0x1018eba0
// end: 0x1018ebfd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018EBA0(int a1)
{
char v1; // bl
int v2; // esi

v1 = a1 & 3; /*0x1018ebac*/
v2 = dword_10A119D0 + 112 * (a1 & 3); /*0x1018ebb8*/
if ( (sub_100FF0F0(a1: a1 & 3) & 0x80u) == 0 ) /*0x1018ebc4*/
return 0; /*0x1018ebf7*/
LOBYTE(a1) = -35; /*0x1018ebd0*/
BYTE1(a1) = v1 | 0x80; /*0x1018ebd5*/
HIWORD(a1) = -24348; /*0x1018ebd9*/
sub_10165180((int)&a1, a2: 4u); /*0x1018ebe3*/
*(_DWORD *)(v2 + 68) = 1; /*0x1018ebf1*/
return 1; /*0x1018ebf0*/
}
