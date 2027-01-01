// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005C810
// address: 0x1005c810
// end: 0x1005c864
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1005C810@<eax>(unsigned int a1@<esi>)
{
unsigned int result; // eax
unsigned int v2; // eax
unsigned int i; // ecx

if ( dword_1076C3BC == 0 ) /*0x1005c819*/
return 0; /*0x1005c81e*/
if ( a1 >= 0x1FFFF ) /*0x1005c825*/
{
result = a1 / dword_1076C3BC; /*0x1005c82b*/
goto LABEL_8; /*0x1005c82d*/
}
if ( dword_1076C3BC == 20 ) /*0x1005c832*/
{
v2 = 1638 * a1; /*0x1005c836*/
LABEL_7:
result = v2 >> 15; /*0x1005c83c*/
goto LABEL_8; /*0x1005c83c*/
}
v2 = a1 * dword_1076C3C0; /*0x1005c856*/
if ( (((_WORD)a1 * (_WORD)dword_1076C3C0) & 0x4000) == 0 ) /*0x1005c85c*/
goto LABEL_7; /*0x1005c85c*/
result = (v2 >> 15) + 1; /*0x1005c861*/
LABEL_8:
for ( i = result * dword_1076C3BC; a1 > i; ++result ) /*0x1005c846*/
i += dword_1076C3BC; /*0x1005c848*/
return result; /*0x1005c81d*/
}
