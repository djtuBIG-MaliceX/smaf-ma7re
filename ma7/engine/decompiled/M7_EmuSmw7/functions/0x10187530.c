// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10187530
// address: 0x10187530
// end: 0x10187577
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10187530(int a1, int *a2)
{
int v2; // ecx
_BYTE v4[2]; // [esp+0h] [ebp-4h] BYREF
__int16 v5; // [esp+2h] [ebp-2h]

v5 = HIWORD(v2); /*0x10187530*/
v4[0] = -1; /*0x10187533*/
v4[1] = -1; /*0x10187536*/
if ( a1 != 0 || (unsigned int)*a2 > 0x7F ) /*0x1018754b*/
return -2; /*0x1018754d*/
dword_10A1A63C = *a2; /*0x10187558*/
sub_1019CF80(a1: 5, a2: 16); /*0x1018755d*/
sub_10165C60(a1: 0, a2: (int)v4, a3: 2u); /*0x1018756b*/
return 0; /*0x10187553*/
}
