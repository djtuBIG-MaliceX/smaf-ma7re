// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10031140
// address: 0x10031140
// end: 0x10031193
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_10031140(_DWORD *a1, unsigned int a2, int a3)
{
int v3; // eax

v3 = a2 & 0xF; /*0x10031142*/
if ( (a2 & 0x1000000) != 0 ) /*0x1003114b*/
v3 += 16; /*0x1003114d*/
a1[2] = v3; /*0x10031152*/
a1[3] = (a2 & 0x7F00 | (a2 >> 1) & 0x3F8000) >> 8; /*0x1003116f*/
*a1 = 21; /*0x10031172*/
a1[1] = 0; /*0x10031178*/
a1[4] = 0; /*0x1003117f*/
*(_DWORD *)(76 * v3 + a3 + 64) = a2; /*0x1003118b*/
return 0; /*0x10031192*/
}
