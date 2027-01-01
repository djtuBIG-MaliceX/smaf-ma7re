// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003D510
// address: 0x1003d510
// end: 0x1003d588
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003D510(int a1, _DWORD *a2)
{
_DWORD *v3; // edi
unsigned __int8 *v4; // ebp
int v5; // esi

if ( a1 == 0 ) /*0x1003d518*/
return -2; /*0x1003d51a*/
v3 = *(_DWORD **)(a1 + 4); /*0x1003d521*/
if ( v3 == nullptr ) /*0x1003d526*/
return -2; /*0x1003d528*/
if ( a2 == nullptr ) /*0x1003d536*/
return -2; /*0x1003d539*/
*v3 = 0; /*0x1003d540*/
v3[1] = 0; /*0x1003d542*/
v3[2] = 0; /*0x1003d545*/
v4 = (unsigned __int8 *)a2[2]; /*0x1003d556*/
v5 = sub_1003BE10(a1: a2[3], a2: v4, a3: (*a2 == 2) + 1); /*0x1003d563*/
if ( v5 >= 0 ) /*0x1003d56a*/
{
sub_1003BFC0(a1: v4, a2: v3); /*0x1003d570*/
v3[1] = a2[2]; /*0x1003d578*/
v3[2] = a2[3]; /*0x1003d57e*/
}
return v5; /*0x1003d51f*/
}
