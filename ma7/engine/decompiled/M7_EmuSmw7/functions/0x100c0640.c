// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C0640
// address: 0x100c0640
// end: 0x100c069d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C0640(int a1)
{
char v1; // bl
int v2; // esi

v1 = a1 & 3; /*0x100c064c*/
v2 = dword_10991500 + 112 * (a1 & 3); /*0x100c0658*/
if ( (sub_100FF0F0(a1: a1 & 3) & 0x80u) == 0 ) /*0x100c0664*/
return 0; /*0x100c0697*/
LOBYTE(a1) = -35; /*0x100c0670*/
BYTE1(a1) = v1 | 0x80; /*0x100c0675*/
HIWORD(a1) = -24348; /*0x100c0679*/
sub_10096D00((int)&a1, a2: 4u); /*0x100c0683*/
*(_DWORD *)(v2 + 68) = 1; /*0x100c0691*/
return 1; /*0x100c0690*/
}
