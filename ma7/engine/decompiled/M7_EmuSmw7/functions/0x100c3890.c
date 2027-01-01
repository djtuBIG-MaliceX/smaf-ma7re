// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C3890
// address: 0x100c3890
// end: 0x100c38e4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_100C3890@<eax>(unsigned int a1@<esi>)
{
unsigned int result; // eax
unsigned int v2; // eax
unsigned int i; // ecx

if ( dword_10774694 == 0 ) /*0x100c3899*/
return 0; /*0x100c389e*/
if ( a1 >= 0x1FFFF ) /*0x100c38a5*/
{
result = a1 / dword_10774694; /*0x100c38ab*/
goto LABEL_8; /*0x100c38ad*/
}
if ( dword_10774694 == 20 ) /*0x100c38b2*/
{
v2 = 1638 * a1; /*0x100c38b6*/
LABEL_7:
result = v2 >> 15; /*0x100c38bc*/
goto LABEL_8; /*0x100c38bc*/
}
v2 = a1 * dword_10774698; /*0x100c38d6*/
if ( (((_WORD)a1 * (_WORD)dword_10774698) & 0x4000) == 0 ) /*0x100c38dc*/
goto LABEL_7; /*0x100c38dc*/
result = (v2 >> 15) + 1; /*0x100c38e1*/
LABEL_8:
for ( i = result * dword_10774694; a1 > i; ++result ) /*0x100c38c6*/
i += dword_10774694; /*0x100c38c8*/
return result; /*0x100c389d*/
}
