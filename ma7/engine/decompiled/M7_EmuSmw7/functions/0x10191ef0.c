// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10191EF0
// address: 0x10191ef0
// end: 0x10191f44
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10191EF0@<eax>(unsigned int a1@<esi>)
{
unsigned int result; // eax
unsigned int v2; // eax
unsigned int i; // ecx

if ( dword_10784C44 == 0 ) /*0x10191ef9*/
return 0; /*0x10191efe*/
if ( a1 >= 0x1FFFF ) /*0x10191f05*/
{
result = a1 / dword_10784C44; /*0x10191f0b*/
goto LABEL_8; /*0x10191f0d*/
}
if ( dword_10784C44 == 20 ) /*0x10191f12*/
{
v2 = 1638 * a1; /*0x10191f16*/
LABEL_7:
result = v2 >> 15; /*0x10191f1c*/
goto LABEL_8; /*0x10191f1c*/
}
v2 = a1 * dword_10784C48; /*0x10191f36*/
if ( (((_WORD)a1 * (_WORD)dword_10784C48) & 0x4000) == 0 ) /*0x10191f3c*/
goto LABEL_7; /*0x10191f3c*/
result = (v2 >> 15) + 1; /*0x10191f41*/
LABEL_8:
for ( i = result * dword_10784C44; a1 > i; ++result ) /*0x10191f26*/
i += dword_10784C44; /*0x10191f28*/
return result; /*0x10191efd*/
}
