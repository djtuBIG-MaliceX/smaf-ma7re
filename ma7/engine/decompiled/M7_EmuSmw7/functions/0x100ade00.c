// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ADE00
// address: 0x100ade00
// end: 0x100ade99
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100ADE00(int a1, _DWORD *a2)
{
int result; // eax
_DWORD *v3; // esi
int v4; // ebp

if ( a1 == 0 ) /*0x100ade06*/
return -2; /*0x100ade08*/
v3 = *(_DWORD **)(a1 + 4); /*0x100ade0f*/
if ( v3 == nullptr ) /*0x100ade14*/
return -2; /*0x100ade16*/
if ( a2 == nullptr || a2[2] == 0 ) /*0x100ade33*/
return -2; /*0x100ade27*/
sub_101756E0(); /*0x100ade39*/
*v3 = 0; /*0x100ade3e*/
v3[1] = 0; /*0x100ade44*/
v4 = *a2 & 3; /*0x100ade53*/
result = sub_100A6D90(a1: v3 + 3, a2: a2[3], a3: a2[2], a4: a2[3], a5: v4); /*0x100ade5b*/
if ( result >= 0 ) /*0x100ade65*/
{
if ( v4 == 1 ) /*0x100ade6a*/
{
*v3 = a2[2]; /*0x100ade70*/
v3[1] = a2[3]; /*0x100ade76*/
return 0; /*0x100ade7a*/
}
else
{
result = sub_100AC090(a1: (int)v3); /*0x100ade7e*/
if ( result >= 0 ) /*0x100ade85*/
{
*v3 = a2[2]; /*0x100ade8a*/
v3[1] = a2[3]; /*0x100ade8f*/
return 0; /*0x100ade92*/
}
}
}
return result; /*0x100ade0d*/
}
