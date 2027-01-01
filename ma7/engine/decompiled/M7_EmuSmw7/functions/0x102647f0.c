// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102647F0
// address: 0x102647f0
// end: 0x1026484d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102647F0(int a1)
{
char v1; // bl
int v2; // esi

v1 = a1 & 3; /*0x102647fc*/
v2 = dword_10AAC4A8 + 112 * (a1 & 3); /*0x10264808*/
if ( (sub_100FF0F0(a1: a1 & 3) & 0x80u) == 0 ) /*0x10264814*/
return 0; /*0x10264847*/
LOBYTE(a1) = -35; /*0x10264820*/
BYTE1(a1) = v1 | 0x80; /*0x10264825*/
HIWORD(a1) = -24348; /*0x10264829*/
sub_1023B900((int)&a1, a2: 4u); /*0x10264833*/
*(_DWORD *)(v2 + 68) = 1; /*0x10264841*/
return 1; /*0x10264840*/
}
