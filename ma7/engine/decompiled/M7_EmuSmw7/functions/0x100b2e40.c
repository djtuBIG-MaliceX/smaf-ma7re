// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B2E40
// address: 0x100b2e40
// end: 0x100b2ee4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B2E40(int a1, int a2)
{
_DWORD *v3; // edi
unsigned int v4; // ebx
int v5; // esi
int v6; // ebp
unsigned int v7; // eax

if ( a1 == 0 ) /*0x100b2e48*/
return -2; /*0x100b2e4f*/
v3 = *(_DWORD **)(a1 + 4); /*0x100b2e51*/
if ( v3 == nullptr || a2 == 0 ) /*0x100b2e65*/
return -2; /*0x100b2e5e*/
*v3 = 0; /*0x100b2e68*/
v3[1] = 0; /*0x100b2e6a*/
v3[2] = 0; /*0x100b2e6d*/
v4 = *(_DWORD *)(a2 + 12); /*0x100b2e70*/
v5 = *(_DWORD *)(a2 + 8); /*0x100b2e77*/
if ( v4 == 0 || (v4 & 1) != 0 || v5 == 0 ) /*0x100b2e83*/
return -2; /*0x100b2e90*/
v6 = sub_100B2960(a1: v5, a2: v4); /*0x100b2e98*/
if ( v6 >= 0 ) /*0x100b2e9f*/
{
sub_100B2C30(a1: v5, a2: v4, a3: v3); /*0x100b2ea5*/
v7 = v3[10]; /*0x100b2eaa*/
if ( v7 < 0x14 ) /*0x100b2eb0*/
return -22; /*0x100b2ebb*/
if ( v7 > 0x7FFFFFF ) /*0x100b2ec1*/
return -23; /*0x100b2ecc*/
v3[1] = *(_DWORD *)(a2 + 8); /*0x100b2ed4*/
v3[2] = *(_DWORD *)(a2 + 12); /*0x100b2eda*/
}
return v6; /*0x100b2e4f*/
}
