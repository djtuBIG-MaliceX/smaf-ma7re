// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E1A00
// address: 0x101e1a00
// end: 0x101e1a67
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E1A00(int a1, _DWORD *a2)
{
int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x101e1a09*/
return -2; /*0x101e1a0b*/
v3 = *(_DWORD *)(a1 + 4); /*0x101e1a13*/
if ( v3 == 0 ) /*0x101e1a18*/
return -2; /*0x101e1a1b*/
if ( a2 == nullptr ) /*0x101e1a29*/
return -2; /*0x101e1a2d*/
*(_BYTE *)(v3 + 8) = 0; /*0x101e1a34*/
*(_DWORD *)(v3 + 36) = 0; /*0x101e1a37*/
*(_DWORD *)(v3 + 44) = 0; /*0x101e1a3a*/
*(_DWORD *)v3 = 0; /*0x101e1a3d*/
*(_DWORD *)(v3 + 4) = 0; /*0x101e1a3f*/
result = sub_101E18B0(a1: *a2 & 3, a2: a2[3], a3: a2[2], a4: (_DWORD *)v3); /*0x101e1a4d*/
if ( result >= 0 ) /*0x101e1a54*/
{
*(_DWORD *)v3 = a2[2]; /*0x101e1a59*/
*(_DWORD *)(v3 + 4) = a2[3]; /*0x101e1a5e*/
return 0; /*0x101e1a61*/
}
return result; /*0x101e1a10*/
}
