// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020AF70
// address: 0x1020af70
// end: 0x1020afc4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1020AF70@<eax>(unsigned int a1@<esi>)
{
unsigned int result; // eax
unsigned int v2; // eax
unsigned int i; // ecx

if ( dword_1078E44C == 0 ) /*0x1020af79*/
return 0; /*0x1020af7e*/
if ( a1 >= 0x1FFFF ) /*0x1020af85*/
{
result = a1 / dword_1078E44C; /*0x1020af8b*/
goto LABEL_8; /*0x1020af8d*/
}
if ( dword_1078E44C == 20 ) /*0x1020af92*/
{
v2 = 1638 * a1; /*0x1020af96*/
LABEL_7:
result = v2 >> 15; /*0x1020af9c*/
goto LABEL_8; /*0x1020af9c*/
}
v2 = a1 * dword_1078E450; /*0x1020afb6*/
if ( (((_WORD)a1 * (_WORD)dword_1078E450) & 0x4000) == 0 ) /*0x1020afbc*/
goto LABEL_7; /*0x1020afbc*/
result = (v2 >> 15) + 1; /*0x1020afc1*/
LABEL_8:
for ( i = result * dword_1078E44C; a1 > i; ++result ) /*0x1020afa6*/
i += dword_1078E44C; /*0x1020afa8*/
return result; /*0x1020af7d*/
}
