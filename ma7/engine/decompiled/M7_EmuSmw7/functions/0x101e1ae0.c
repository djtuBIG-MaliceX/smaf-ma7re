// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E1AE0
// address: 0x101e1ae0
// end: 0x101e1b2f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E1AE0(int a1)
{
int v1; // eax
unsigned int v3; // [esp-10h] [ebp-10h]
int v4; // [esp-8h] [ebp-8h]
int v5; // [esp-4h] [ebp-4h]

if ( a1 == 0 ) /*0x101e1ae6*/
return -2; /*0x101e1ae6*/
v1 = *(_DWORD *)(a1 + 4); /*0x101e1ae8*/
if ( v1 == 0 ) /*0x101e1aed*/
return -2; /*0x101e1aef*/
if ( *(_BYTE *)(v1 + 8) != 1 ) /*0x101e1b01*/
return -1; /*0x101e1b03*/
*(_DWORD *)(v1 + 56) = 1; /*0x101e1b07*/
v5 = *(_DWORD *)(v1 + 44); /*0x101e1b0d*/
v4 = *(_DWORD *)(v1 + 36); /*0x101e1b11*/
v3 = *(_DWORD *)(v1 + 40); /*0x101e1b17*/
*(_DWORD *)(v1 + 48) = 0; /*0x101e1b18*/
return sub_101C1950(a1, a2: 0, a3: *(_DWORD *)(v1 + 16), a4: v3, a5: 0, a6: v4, a7: v5); /*0x101e1af4*/
}
