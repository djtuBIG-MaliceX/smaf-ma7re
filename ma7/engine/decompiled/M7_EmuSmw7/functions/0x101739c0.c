// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101739C0
// address: 0x101739c0
// end: 0x10173a38
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101739C0(int a1, _DWORD *a2)
{
_DWORD *v3; // edi
unsigned __int8 *v4; // ebp
int v5; // esi

if ( a1 == 0 ) /*0x101739c8*/
return -2; /*0x101739ca*/
v3 = *(_DWORD **)(a1 + 4); /*0x101739d1*/
if ( v3 == nullptr ) /*0x101739d6*/
return -2; /*0x101739d8*/
if ( a2 == nullptr ) /*0x101739e6*/
return -2; /*0x101739e9*/
*v3 = 0; /*0x101739f0*/
v3[1] = 0; /*0x101739f2*/
v3[2] = 0; /*0x101739f5*/
v4 = (unsigned __int8 *)a2[2]; /*0x10173a06*/
v5 = sub_101723F0(a1: a2[3], a2: v4, a3: (*a2 == 2) + 1); /*0x10173a13*/
if ( v5 >= 0 ) /*0x10173a1a*/
{
sub_10172520(a1: v4, a2: v3); /*0x10173a20*/
v3[1] = a2[2]; /*0x10173a28*/
v3[2] = a2[3]; /*0x10173a2e*/
}
return v5; /*0x101739cf*/
}
