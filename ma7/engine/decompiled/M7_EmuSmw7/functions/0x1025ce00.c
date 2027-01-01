// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025CE00
// address: 0x1025ce00
// end: 0x1025ce47
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025CE00(int a1, int *a2)
{
int v2; // ecx
_BYTE v4[2]; // [esp+0h] [ebp-4h] BYREF
__int16 v5; // [esp+2h] [ebp-2h]

v5 = HIWORD(v2); /*0x1025ce00*/
v4[0] = -1; /*0x1025ce03*/
v4[1] = -1; /*0x1025ce06*/
if ( a1 != 0 || (unsigned int)*a2 > 0x7F ) /*0x1025ce1b*/
return -2; /*0x1025ce1d*/
dword_10AB50C4 = *a2; /*0x1025ce28*/
sub_10272330(a1: 5, a2: 16); /*0x1025ce2d*/
sub_1023C4F0(a1: 0, a2: (int)v4, a3: 2u); /*0x1025ce3b*/
return 0; /*0x1025ce23*/
}
