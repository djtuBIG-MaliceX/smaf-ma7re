// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10065090
// address: 0x10065090
// end: 0x100650e4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10065090@<eax>(unsigned int a1@<esi>)
{
unsigned int result; // eax
unsigned int v2; // eax
unsigned int i; // ecx

if ( dword_1076D8EC == 0 ) /*0x10065099*/
return 0; /*0x1006509e*/
if ( a1 >= 0x1FFFF ) /*0x100650a5*/
{
result = a1 / dword_1076D8EC; /*0x100650ab*/
goto LABEL_8; /*0x100650ad*/
}
if ( dword_1076D8EC == 20 ) /*0x100650b2*/
{
v2 = 1638 * a1; /*0x100650b6*/
LABEL_7:
result = v2 >> 15; /*0x100650bc*/
goto LABEL_8; /*0x100650bc*/
}
v2 = a1 * dword_1076D8F0; /*0x100650d6*/
if ( (((_WORD)a1 * (_WORD)dword_1076D8F0) & 0x4000) == 0 ) /*0x100650dc*/
goto LABEL_7; /*0x100650dc*/
result = (v2 >> 15) + 1; /*0x100650e1*/
LABEL_8:
for ( i = result * dword_1076D8EC; a1 > i; ++result ) /*0x100650c6*/
i += dword_1076D8EC; /*0x100650c8*/
return result; /*0x1006509d*/
}
