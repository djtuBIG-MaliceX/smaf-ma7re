// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10202670
// address: 0x10202670
// end: 0x102026c4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10202670@<eax>(unsigned int a1@<esi>)
{
unsigned int result; // eax
unsigned int v2; // eax
unsigned int i; // ecx

if ( dword_1078CF1C == 0 ) /*0x10202679*/
return 0; /*0x1020267e*/
if ( a1 >= 0x1FFFF ) /*0x10202685*/
{
result = a1 / dword_1078CF1C; /*0x1020268b*/
goto LABEL_8; /*0x1020268d*/
}
if ( dword_1078CF1C == 20 ) /*0x10202692*/
{
v2 = 1638 * a1; /*0x10202696*/
LABEL_7:
result = v2 >> 15; /*0x1020269c*/
goto LABEL_8; /*0x1020269c*/
}
v2 = a1 * dword_1078CF20; /*0x102026b6*/
if ( (((_WORD)a1 * (_WORD)dword_1078CF20) & 0x4000) == 0 ) /*0x102026bc*/
goto LABEL_7; /*0x102026bc*/
result = (v2 >> 15) + 1; /*0x102026c1*/
LABEL_8:
for ( i = result * dword_1078CF1C; a1 > i; ++result ) /*0x102026a6*/
i += dword_1078CF1C; /*0x102026a8*/
return result; /*0x1020267d*/
}
