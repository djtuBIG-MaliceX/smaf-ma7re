// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10051130
// address: 0x10051130
// end: 0x10051177
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10051130(int a1, int *a2)
{
int v2; // ecx
_BYTE v4[2]; // [esp+0h] [ebp-4h] BYREF
__int16 v5; // [esp+2h] [ebp-2h]

v5 = HIWORD(v2); /*0x10051130*/
v4[0] = -1; /*0x10051133*/
v4[1] = -1; /*0x10051136*/
if ( a1 != 0 || (unsigned int)*a2 > 0x7F ) /*0x1005114b*/
return -2; /*0x1005114d*/
dword_10959F04 = *a2; /*0x10051158*/
sub_100679F0(a1: 5, a2: 16); /*0x1005115d*/
sub_10025010(a1: 0, a2: (int)v4, a3: 2u); /*0x1005116b*/
return 0; /*0x10051153*/
}
