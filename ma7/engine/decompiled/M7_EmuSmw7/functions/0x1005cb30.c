// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005CB30
// address: 0x1005cb30
// end: 0x1005cbb4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005CB30@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4)
{
int v5; // esi

if ( a1 > 0x7F ) /*0x1005cb33*/
return -1; /*0x1005cb38*/
v5 = word_1076CEF4 + a4 + 96; /*0x1005cb46*/
if ( v5 < 0 ) /*0x1005cb4c*/
{
v5 = 0; /*0x1005cb9c*/
}
else if ( v5 > 127 ) /*0x1005cb51*/
{
v5 = 127; /*0x1005cb53*/
}
if ( a1 != 0 && *(unsigned __int8 *)(a3 + 4 * a1 + 526) == a2 ) /*0x1005cb66*/
{
if ( *(__int16 *)(a3 + 4 * a1 + 528) == v5 ) /*0x1005cb72*/
return -1; /*0x1005cb96*/
if ( a2 == 0 || a1 >= 2 && *(unsigned __int8 *)(a3 + 4 * a1 + 522) == a2 ) /*0x1005cb87*/
{
*(_WORD *)(a3 + 4 * a1 + 528) = v5; /*0x1005cb89*/
return -1; /*0x1005cb89*/
}
}
*(_WORD *)(a3 + 4 * a1 + 532) = v5; /*0x1005cba0*/
*(_BYTE *)(a3 + 4 * a1 + 530) = a2; /*0x1005cba9*/
return 0; /*0x1005cb38*/
}
