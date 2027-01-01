// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102673E0
// address: 0x102673e0
// end: 0x10267464
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102673E0@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4)
{
int v5; // esi

if ( a1 > 0x7F ) /*0x102673e3*/
return -1; /*0x102673e8*/
v5 = word_10795D24 + a4 + 96; /*0x102673f6*/
if ( v5 < 0 ) /*0x102673fc*/
{
v5 = 0; /*0x1026744c*/
}
else if ( v5 > 127 ) /*0x10267401*/
{
v5 = 127; /*0x10267403*/
}
if ( a1 != 0 && *(unsigned __int8 *)(a3 + 4 * a1 + 526) == a2 ) /*0x10267416*/
{
if ( *(__int16 *)(a3 + 4 * a1 + 528) == v5 ) /*0x10267422*/
return -1; /*0x10267446*/
if ( a2 == 0 || a1 >= 2 && *(unsigned __int8 *)(a3 + 4 * a1 + 522) == a2 ) /*0x10267437*/
{
*(_WORD *)(a3 + 4 * a1 + 528) = v5; /*0x10267439*/
return -1; /*0x10267439*/
}
}
*(_WORD *)(a3 + 4 * a1 + 532) = v5; /*0x10267450*/
*(_BYTE *)(a3 + 4 * a1 + 530) = a2; /*0x10267459*/
return 0; /*0x102673e8*/
}
