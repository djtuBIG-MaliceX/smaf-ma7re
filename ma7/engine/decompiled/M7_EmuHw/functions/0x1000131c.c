// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000131C
// address: 0x1000131c
// end: 0x1000134f
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall sub_1000131C(unsigned __int8 a1, int a2)
{
int v2; // eax

if ( a1 < 0x40u ) /*0x10001325*/
{
v2 = sub_10032738(a1); /*0x1000132c*/
dword_1022031C[8 * a1] = (*(unsigned __int8 *)(v2 + 5) | (*(unsigned __int8 *)(v2 + 4) << 7)) << 6; /*0x10001345*/
}
}
