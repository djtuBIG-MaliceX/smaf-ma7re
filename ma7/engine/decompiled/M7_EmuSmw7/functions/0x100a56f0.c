// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A56F0
// address: 0x100a56f0
// end: 0x100a5768
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A56F0(int a1, _DWORD *a2)
{
_DWORD *v3; // edi
unsigned __int8 *v4; // ebp
signed int v5; // esi

if ( a1 == 0 ) /*0x100a56f8*/
return -2; /*0x100a56fa*/
v3 = *(_DWORD **)(a1 + 4); /*0x100a5701*/
if ( v3 == nullptr ) /*0x100a5706*/
return -2; /*0x100a5708*/
if ( a2 == nullptr ) /*0x100a5716*/
return -2; /*0x100a5719*/
*v3 = 0; /*0x100a5720*/
v3[1] = 0; /*0x100a5722*/
v3[2] = 0; /*0x100a5725*/
v4 = (unsigned __int8 *)a2[2]; /*0x100a5736*/
v5 = sub_100A3F90(a1: a2[3], a2: v4, a3: (*a2 == 2) + 1); /*0x100a5743*/
if ( v5 >= 0 ) /*0x100a574a*/
{
sub_100A40C0(a1: v4, a2: v3); /*0x100a5750*/
v3[1] = a2[2]; /*0x100a5758*/
v3[2] = a2[3]; /*0x100a575e*/
}
return v5; /*0x100a56ff*/
}
