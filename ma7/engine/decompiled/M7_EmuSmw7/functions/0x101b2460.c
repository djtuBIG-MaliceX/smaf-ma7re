// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B2460
// address: 0x101b2460
// end: 0x101b24bd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B2460(int a1, int a2)
{
int v2; // eax
int v4; // esi

if ( a1 == 1 ) /*0x101b2465*/
{
v2 = 0; /*0x101b2473*/
}
else
{
if ( a1 != 13 ) /*0x101b246a*/
return -2; /*0x101b2481*/
v2 = 1; /*0x101b246c*/
}
if ( a2 != 1 ) /*0x101b247a*/
return -2; /*0x101b247a*/
v4 = 40 * v2; /*0x101b2486*/
if ( byte_10787C69[40 * v2] != 2 ) /*0x101b2490*/
return -1; /*0x101b2492*/
sub_101CB9A0(a1: dword_105C9D74[2 * v2], a2: 52, a3: dword_10787C64[10 * v2], a4: 0); /*0x101b24aa*/
byte_10787C69[v4] = 3; /*0x101b24b2*/
return 0; /*0x101b2481*/
}
