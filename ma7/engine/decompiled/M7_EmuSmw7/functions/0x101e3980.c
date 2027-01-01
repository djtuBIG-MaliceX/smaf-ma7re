// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E3980
// address: 0x101e3980
// end: 0x101e39e7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E3980(int a1, unsigned int a2, int a3)
{
int result; // eax
_DWORD *v4; // esi
unsigned int v5; // edx

if ( a1 == 0 ) /*0x101e3986*/
return -2; /*0x101e3988*/
v4 = *(_DWORD **)(a1 + 4); /*0x101e398f*/
if ( v4 == nullptr ) /*0x101e3994*/
return -2; /*0x101e3996*/
if ( a3 == 0 ) /*0x101e39a4*/
return -2; /*0x101e39a7*/
if ( *v4 != 1 ) /*0x101e39b1*/
return -1; /*0x101e39b4*/
sub_10172130(a1: v4); /*0x101e39b9*/
sub_1003C0E0(a1: a3); /*0x101e39c0*/
v5 = v4[5]; /*0x101e39c5*/
result = 0; /*0x101e39cb*/
if ( v5 != 0 && v5 <= 2 ) /*0x101e39d4*/
return sub_101E2530(a1: a2, a2: a3); /*0x101e39dc*/
return result; /*0x101e398d*/
}
