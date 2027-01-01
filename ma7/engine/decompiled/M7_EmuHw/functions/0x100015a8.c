// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100015A8
// address: 0x100015a8
// end: 0x100015dc
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall sub_100015A8(unsigned __int8 a1, int a2)
{
int v2; // eax

if ( a1 < 0x10u ) /*0x100015b1*/
{
v2 = sub_10032758(a1); /*0x100015b8*/
dword_10220B10[5 * a1] = (*(unsigned __int8 *)(v2 + 5) | (*(unsigned __int8 *)(v2 + 4) << 7)) << 6; /*0x100015d1*/
}
}
