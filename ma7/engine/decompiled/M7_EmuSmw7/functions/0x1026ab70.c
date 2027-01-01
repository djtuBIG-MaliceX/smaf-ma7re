// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026AB70
// address: 0x1026ab70
// end: 0x1026ad00
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1026AB70(int a1)
{
int v2; // eax
int v3; // esi
int v4; // eax

if ( dword_107966D0 == 0 ) /*0x1026ab78*/
return -1; /*0x1026ab7d*/
if ( byte_107966C9 != 0 ) /*0x1026ab86*/
{
if ( *(_DWORD *)dword_107966D0 != 0 ) /*0x1026ab8c*/
{
if ( *(_DWORD *)dword_107966D0 == 1 ) /*0x1026abb0*/
{
v3 = *(unsigned __int16 *)(dword_107966D0 + 12); /*0x1026abb2*/
goto LABEL_11; /*0x1026abb6*/
}
}
else
{
v2 = *(unsigned __int16 *)(dword_107966D0 + 12); /*0x1026ab8e*/
if ( byte_1073B4C8[3 * v2] != 21 && byte_1073B4CA[3 * v2] != 1 ) /*0x1026aba4*/
{
v3 = 400; /*0x1026aba6*/
goto LABEL_11; /*0x1026abab*/
}
}
}
v3 = 260; /*0x1026abb8*/
LABEL_11:
if ( (unsigned __int8)byte_10795D5D >= 0x64u ) /*0x1026abc4*/
return -1; /*0x1026abc6*/
if ( byte_10795D5C == -1 || dword_10795D60 > (unsigned int)(0x7FFFFFFF - v3) ) /*0x1026abea*/
return -1; /*0x1026abd6*/
dword_107966D0 = (int)&dword_10795D68[6 * (unsigned __int8)byte_10795D5D]; /*0x1026abf9*/
sub_1026A7C0(a1: dword_107966D0); /*0x1026abfe*/
v4 = v3 + word_10795D5E; /*0x1026ac10*/
if ( v4 < dword_10795D3C ) /*0x1026ac14*/
v4 = dword_10795D3C; /*0x1026ac16*/
*(_DWORD *)dword_107966D0 = 1; /*0x1026ac1e*/
*(_BYTE *)(dword_107966D0 + 5) = a1 == 3; /*0x1026ac32*/
*(_DWORD *)(dword_107966D0 + 8) = v4; /*0x1026ac3b*/
*(_WORD *)(dword_107966D0 + 12) = v3; /*0x1026ac44*/
*(_BYTE *)(dword_107966D0 + 14) = byte_107966D4; /*0x1026ac53*/
*(_BYTE *)(dword_107966D0 + 15) = byte_107966D5; /*0x1026ac61*/
*(_BYTE *)(dword_107966D0 + 16) = byte_107966D6; /*0x1026ac70*/
*(_BYTE *)(dword_107966D0 + 17) = byte_107966D7; /*0x1026ac7e*/
*(_BYTE *)(dword_107966D0 + 18) = byte_107966CA; /*0x1026ac8c*/
*(_BYTE *)(dword_107966D0 + 19) = byte_107966CB; /*0x1026ac9b*/
*(_DWORD *)(dword_107966D0 + 20) = dword_10795D50; /*0x1026aca9*/
byte_107966D4 = 7; /*0x1026acba*/
byte_107966D6 = 7; /*0x1026acbf*/
dword_10795D60 += v3; /*0x1026accf*/
byte_107966D5 = 0; /*0x1026acd4*/
byte_107966D7 = 0; /*0x1026acdb*/
byte_107966CA = 1; /*0x1026ace2*/
byte_107966CB = 1; /*0x1026ace9*/
++byte_10795D5D; /*0x1026acf0*/
++byte_10795D5C; /*0x1026acf6*/
return 0; /*0x1026ab7d*/
}
