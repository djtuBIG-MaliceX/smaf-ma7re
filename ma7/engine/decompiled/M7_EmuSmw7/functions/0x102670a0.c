// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102670A0
// address: 0x102670a0
// end: 0x102670f4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_102670A0@<eax>(unsigned int a1@<esi>)
{
unsigned int result; // eax
unsigned int v2; // eax
unsigned int i; // ecx

if ( dword_107951EC == 0 ) /*0x102670a9*/
return 0; /*0x102670ae*/
if ( a1 >= 0x1FFFF ) /*0x102670b5*/
{
result = a1 / dword_107951EC; /*0x102670bb*/
goto LABEL_8; /*0x102670bd*/
}
if ( dword_107951EC == 20 ) /*0x102670c2*/
{
v2 = 1638 * a1; /*0x102670c6*/
LABEL_7:
result = v2 >> 15; /*0x102670cc*/
goto LABEL_8; /*0x102670cc*/
}
v2 = a1 * dword_107951F0; /*0x102670e6*/
if ( (((_WORD)a1 * (_WORD)dword_107951F0) & 0x4000) == 0 ) /*0x102670ec*/
goto LABEL_7; /*0x102670ec*/
result = (v2 >> 15) + 1; /*0x102670f1*/
LABEL_8:
for ( i = result * dword_107951EC; a1 > i; ++result ) /*0x102670d6*/
i += dword_107951EC; /*0x102670d8*/
return result; /*0x102670ad*/
}
