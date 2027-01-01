// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10120000
// address: 0x10120000
// end: 0x10120047
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10120000(int a1, int *a2)
{
int v2; // ecx
_BYTE v4[2]; // [esp+0h] [ebp-4h] BYREF
__int16 v5; // [esp+2h] [ebp-2h]

v5 = HIWORD(v2); /*0x10120000*/
v4[0] = -1; /*0x10120003*/
v4[1] = -1; /*0x10120006*/
if ( a1 != 0 || (unsigned int)*a2 > 0x7F ) /*0x1012001b*/
return -2; /*0x1012001d*/
dword_109DA3D4 = *a2; /*0x10120028*/
sub_10135E40(a1: 5, a2: 16); /*0x1012002d*/
sub_100FEB90(a1: 0, a2: (int)v4, a3: 2u); /*0x1012003b*/
return 0; /*0x10120023*/
}
