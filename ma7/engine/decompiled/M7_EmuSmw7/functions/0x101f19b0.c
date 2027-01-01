// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F19B0
// address: 0x101f19b0
// end: 0x101f1a54
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F19B0(int a1, int a2)
{
_DWORD *v3; // edi
unsigned int v4; // ebx
int v5; // esi
int v6; // ebp
unsigned int v7; // eax

if ( a1 == 0 ) /*0x101f19b8*/
return -2; /*0x101f19bf*/
v3 = *(_DWORD **)(a1 + 4); /*0x101f19c1*/
if ( v3 == nullptr || a2 == 0 ) /*0x101f19d5*/
return -2; /*0x101f19ce*/
*v3 = 0; /*0x101f19d8*/
v3[1] = 0; /*0x101f19da*/
v3[2] = 0; /*0x101f19dd*/
v4 = *(_DWORD *)(a2 + 12); /*0x101f19e0*/
v5 = *(_DWORD *)(a2 + 8); /*0x101f19e7*/
if ( v4 == 0 || (v4 & 1) != 0 || v5 == 0 ) /*0x101f19f3*/
return -2; /*0x101f1a00*/
v6 = sub_101F1320(a1: v5, a2: v4); /*0x101f1a08*/
if ( v6 >= 0 ) /*0x101f1a0f*/
{
sub_101F15F0(a1: v5, a2: v4, a3: v3); /*0x101f1a15*/
v7 = v3[10]; /*0x101f1a1a*/
if ( v7 < 0x14 ) /*0x101f1a20*/
return -22; /*0x101f1a2b*/
if ( v7 > 0x7FFFFFF ) /*0x101f1a31*/
return -23; /*0x101f1a3c*/
v3[1] = *(_DWORD *)(a2 + 8); /*0x101f1a44*/
v3[2] = *(_DWORD *)(a2 + 12); /*0x101f1a4a*/
}
return v6; /*0x101f19bf*/
}
