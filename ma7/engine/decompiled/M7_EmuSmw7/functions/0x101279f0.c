// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101279F0
// address: 0x101279f0
// end: 0x10127a4d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101279F0(int a1)
{
char v1; // bl
int v2; // esi

v1 = a1 & 3; /*0x101279fc*/
v2 = dword_109D1768 + 112 * (a1 & 3); /*0x10127a08*/
if ( (sub_100FF0F0(a1: a1 & 3) & 0x80u) == 0 ) /*0x10127a14*/
return 0; /*0x10127a47*/
LOBYTE(a1) = -35; /*0x10127a20*/
BYTE1(a1) = v1 | 0x80; /*0x10127a25*/
HIWORD(a1) = -24348; /*0x10127a29*/
sub_100FDFA0((int)&a1, a2: 4u); /*0x10127a33*/
*(_DWORD *)(v2 + 68) = 1; /*0x10127a41*/
return 1; /*0x10127a40*/
}
