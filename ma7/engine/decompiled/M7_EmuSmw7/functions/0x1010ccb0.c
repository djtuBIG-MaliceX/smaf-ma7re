// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010CCB0
// address: 0x1010ccb0
// end: 0x1010cd28
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010CCB0(int a1, _DWORD *a2)
{
_DWORD *v3; // edi
unsigned __int8 *v4; // ebp
signed int v5; // esi

if ( a1 == 0 ) /*0x1010ccb8*/
return -2; /*0x1010ccba*/
v3 = *(_DWORD **)(a1 + 4); /*0x1010ccc1*/
if ( v3 == nullptr ) /*0x1010ccc6*/
return -2; /*0x1010ccc8*/
if ( a2 == nullptr ) /*0x1010ccd6*/
return -2; /*0x1010ccd9*/
*v3 = 0; /*0x1010cce0*/
v3[1] = 0; /*0x1010cce2*/
v3[2] = 0; /*0x1010cce5*/
v4 = (unsigned __int8 *)a2[2]; /*0x1010ccf6*/
v5 = sub_1010B160(a1: a2[3], a2: v4, a3: (*a2 == 2) + 1); /*0x1010cd03*/
if ( v5 >= 0 ) /*0x1010cd0a*/
{
sub_1010B290(a1: v4, a2: v3); /*0x1010cd10*/
v3[1] = a2[2]; /*0x1010cd18*/
v3[2] = a2[3]; /*0x1010cd1e*/
}
return v5; /*0x1010ccbf*/
}
