// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018E370
// address: 0x1018e370
// end: 0x1018e3af
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018E370(char a1, unsigned int a2)
{
char v2; // cl
_DWORD *v3; // eax
int v5; // edx

v2 = a1 & 3; /*0x1018e37a*/
v3 = (_DWORD *)(dword_10A119D0 + 112 * (a1 & 3)); /*0x1018e382*/
if ( v3[17] == 0 ) /*0x1018e389*/
return -1; /*0x1018e38b*/
v5 = v3[1]; /*0x1018e38f*/
v3[10] = 0; /*0x1018e394*/
if ( v5 != 0 ) /*0x1018e39b*/
return sub_1018DCE0(a1: v2, a2); /*0x1018e3aa*/
else
return sub_1018E020(a1: a2, a2: v2); /*0x1018e3a1*/
}
