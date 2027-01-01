// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101335B0
// address: 0x101335b0
// end: 0x10133604
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101335B0@<eax>(unsigned int a1@<esi>)
{
unsigned int result; // eax
unsigned int v2; // eax
unsigned int i; // ecx

if ( dword_1077DE9C == 0 ) /*0x101335b9*/
return 0; /*0x101335be*/
if ( a1 >= 0x1FFFF ) /*0x101335c5*/
{
result = a1 / dword_1077DE9C; /*0x101335cb*/
goto LABEL_8; /*0x101335cd*/
}
if ( dword_1077DE9C == 20 ) /*0x101335d2*/
{
v2 = 1638 * a1; /*0x101335d6*/
LABEL_7:
result = v2 >> 15; /*0x101335dc*/
goto LABEL_8; /*0x101335dc*/
}
v2 = a1 * dword_1077DEA0; /*0x101335f6*/
if ( (((_WORD)a1 * (_WORD)dword_1077DEA0) & 0x4000) == 0 ) /*0x101335fc*/
goto LABEL_7; /*0x101335fc*/
result = (v2 >> 15) + 1; /*0x10133601*/
LABEL_8:
for ( i = result * dword_1077DE9C; a1 > i; ++result ) /*0x101335e6*/
i += dword_1077DE9C; /*0x101335e8*/
return result; /*0x101335bd*/
}
