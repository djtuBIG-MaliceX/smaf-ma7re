// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009A960
// address: 0x1009a960
// end: 0x1009aaf4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009A960(char a1)
{
int result; // eax
int v2; // esi

switch ( a1 ) /*0x1009a974*/
{
case 'w': /*0x1009a974*/
dword_109759D0 = 3; /*0x1009aaa6*/
dword_109759E4 = 0; /*0x1009aab0*/
dword_109759FC = 2; /*0x1009aaba*/
if ( dword_10975A10 == nullptr ) /*0x1009aac4*/
goto LABEL_15; /*0x1009aac4*/
dword_10975A10(a1: 2, a2: 1); /*0x1009aaca*/
result = 0; /*0x1009aacf*/
break; /*0x1009aad4*/
case 'x': /*0x1009a974*/
if ( dword_109759E8 == -1 || (++dword_109759E4, dword_109759E8 != dword_109759E4) ) /*0x1009a9f1*/
{
dword_109759F8 = dword_10975A08; /*0x1009aa2e*/
MaSound_Control(); /*0x1009aa34*/
MaSound_Start(); /*0x1009aa4b*/
v2 = 1; /*0x1009aa53*/
}
else
{
MaSound_Stop(); /*0x1009a9f5*/
dword_109759D0 = 3; /*0x1009a9fd*/
dword_109759E4 = 0; /*0x1009aa07*/
dword_109759FC = 1; /*0x1009aa11*/
v2 = 2; /*0x1009aa1b*/
}
MaSound_Control(); /*0x1009aa7f*/
if ( dword_10975A10 != nullptr ) /*0x1009aa8e*/
dword_10975A10(a1: v2, a2: 0); /*0x1009aa93*/
result = 0; /*0x1009aa98*/
break; /*0x1009aa9e*/
case '{': /*0x1009a974*/
if ( dword_10975A10 == nullptr ) /*0x1009a982*/
goto LABEL_15; /*0x1009a982*/
dword_10975A10(a1: 5, a2: 0); /*0x1009a98c*/
result = 0; /*0x1009a991*/
break; /*0x1009a996*/
case '|': /*0x1009a974*/
if ( dword_10975A10 != nullptr ) /*0x1009aadc*/
dword_10975A10(a1: 7, a2: 0); /*0x1009aae2*/
LABEL_15:
result = 0; /*0x1009aae7*/
break; /*0x1009aaec*/
default:
result = -1; /*0x1009aaed*/
break; /*0x1009aaed*/
}
return result; /*0x1009a993*/
}
