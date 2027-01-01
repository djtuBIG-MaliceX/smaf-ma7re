// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10251E00
// address: 0x10251e00
// end: 0x10251e99
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10251E00(int a1, _DWORD *a2)
{
int result; // eax
_DWORD *v3; // esi
int v4; // ebp

if ( a1 == 0 ) /*0x10251e06*/
return -2; /*0x10251e08*/
v3 = *(_DWORD **)(a1 + 4); /*0x10251e0f*/
if ( v3 == nullptr ) /*0x10251e14*/
return -2; /*0x10251e16*/
if ( a2 == nullptr || a2[2] == 0 ) /*0x10251e33*/
return -2; /*0x10251e27*/
sub_101756E0(a1: (int)v3); /*0x10251e39*/
*v3 = 0; /*0x10251e3e*/
v3[1] = 0; /*0x10251e44*/
v4 = *a2 & 3; /*0x10251e53*/
result = sub_1024AEE0(a1: v3 + 3, a2: a2[3], a3: (_BYTE *)a2[2], a4: a2[3], a5: v4); /*0x10251e5b*/
if ( result >= 0 ) /*0x10251e65*/
{
if ( v4 == 1 ) /*0x10251e6a*/
{
*v3 = a2[2]; /*0x10251e70*/
v3[1] = a2[3]; /*0x10251e76*/
return 0; /*0x10251e7a*/
}
else
{
result = sub_1024FFC0(a1: (int)v3); /*0x10251e7e*/
if ( result >= 0 ) /*0x10251e85*/
{
*v3 = a2[2]; /*0x10251e8a*/
v3[1] = a2[3]; /*0x10251e8f*/
return 0; /*0x10251e92*/
}
}
}
return result; /*0x10251e0d*/
}
