// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E3840
// address: 0x101e3840
// end: 0x101e38b8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E3840(int a1, _DWORD *a2)
{
_DWORD *v3; // edi
unsigned __int8 *v4; // ebp
int v5; // esi

if ( a1 == 0 ) /*0x101e3848*/
return -2; /*0x101e384a*/
v3 = *(_DWORD **)(a1 + 4); /*0x101e3851*/
if ( v3 == nullptr ) /*0x101e3856*/
return -2; /*0x101e3858*/
if ( a2 == nullptr ) /*0x101e3866*/
return -2; /*0x101e3869*/
*v3 = 0; /*0x101e3870*/
v3[1] = 0; /*0x101e3872*/
v3[2] = 0; /*0x101e3875*/
v4 = (unsigned __int8 *)a2[2]; /*0x101e3886*/
v5 = sub_101E1E30(a1: a2[3], a2: v4, a3: (*a2 == 2) + 1); /*0x101e3893*/
if ( v5 >= 0 ) /*0x101e389a*/
{
sub_101E1F60(a1: v4, a2: v3); /*0x101e38a0*/
v3[1] = a2[2]; /*0x101e38a8*/
v3[2] = a2[3]; /*0x101e38ae*/
}
return v5; /*0x101e384f*/
}
