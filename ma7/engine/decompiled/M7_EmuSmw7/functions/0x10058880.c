// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10058880
// address: 0x10058880
// end: 0x100588dd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10058880(int a1)
{
char v1; // bl
int v2; // esi

v1 = a1 & 3; /*0x1005888c*/
v2 = dword_107EB9B0 + 112 * (a1 & 3); /*0x10058898*/
if ( (sub_100FF0F0(a1: a1 & 3) & 0x80u) == 0 ) /*0x100588a4*/
return 0; /*0x100588d7*/
LOBYTE(a1) = -35; /*0x100588b0*/
BYTE1(a1) = v1 | 0x80; /*0x100588b5*/
HIWORD(a1) = -24348; /*0x100588b9*/
sub_10024530((int)&a1, a2: 4u); /*0x100588c3*/
*(_DWORD *)(v2 + 68) = 1; /*0x100588d1*/
return 1; /*0x100588d0*/
}
