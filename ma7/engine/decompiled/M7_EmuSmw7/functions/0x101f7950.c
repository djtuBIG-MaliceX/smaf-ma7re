// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F7950
// address: 0x101f7950
// end: 0x101f7997
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F7950(int a1, int *a2)
{
int v2; // ecx
_BYTE v4[2]; // [esp+0h] [ebp-4h] BYREF
__int16 v5; // [esp+2h] [ebp-2h]

v5 = HIWORD(v2); /*0x101f7950*/
v4[0] = -1; /*0x101f7953*/
v4[1] = -1; /*0x101f7956*/
if ( a1 != 0 || (unsigned int)*a2 > 0x7F ) /*0x101f796b*/
return -2; /*0x101f796d*/
dword_10A74F5C = *a2; /*0x101f7978*/
sub_1020DAE0(a1: 5, a2: 16); /*0x101f797d*/
sub_101CD4C0(a1: 0, a2: (int)v4, a3: 2u); /*0x101f798b*/
return 0; /*0x101f7973*/
}
