// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100015DC
// address: 0x100015dc
// end: 0x10001610
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall sub_100015DC(unsigned __int8 a1, int a2)
{
int v2; // eax

if ( a1 < 0x10u ) /*0x100015e5*/
{
v2 = sub_10032758(a1); /*0x100015ec*/
dword_10220B0C[5 * a1] = (*(unsigned __int8 *)(v2 + 3) | (*(unsigned __int8 *)(v2 + 2) << 7)) << 6; /*0x10001605*/
}
}
