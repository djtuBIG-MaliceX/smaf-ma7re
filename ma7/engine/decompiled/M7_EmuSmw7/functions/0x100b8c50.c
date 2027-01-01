// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B8C50
// address: 0x100b8c50
// end: 0x100b8c97
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B8C50(int a1, int *a2)
{
int v2; // ecx
_BYTE v4[2]; // [esp+0h] [ebp-4h] BYREF
__int16 v5; // [esp+2h] [ebp-2h]

v5 = HIWORD(v2); /*0x100b8c50*/
v4[0] = -1; /*0x100b8c53*/
v4[1] = -1; /*0x100b8c56*/
if ( a1 != 0 || (unsigned int)*a2 > 0x7F ) /*0x100b8c6b*/
return -2; /*0x100b8c6d*/
dword_1099A16C = *a2; /*0x100b8c78*/
sub_100CE970(a1: 5, a2: 16); /*0x100b8c7d*/
sub_100978F0(a1: 0, a2: (int)v4, a3: 2u); /*0x100b8c8b*/
return 0; /*0x100b8c73*/
}
