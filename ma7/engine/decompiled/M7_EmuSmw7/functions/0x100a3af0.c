// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A3AF0
// address: 0x100a3af0
// end: 0x100a3b3f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A3AF0(int a1)
{
int v1; // eax
unsigned int v3; // [esp-10h] [ebp-10h]
int v4; // [esp-8h] [ebp-8h]
int v5; // [esp-4h] [ebp-4h]

if ( a1 == 0 ) /*0x100a3af6*/
return -2; /*0x100a3af6*/
v1 = *(_DWORD *)(a1 + 4); /*0x100a3af8*/
if ( v1 == 0 ) /*0x100a3afd*/
return -2; /*0x100a3aff*/
if ( *(_BYTE *)(v1 + 8) != 1 ) /*0x100a3b11*/
return -1; /*0x100a3b13*/
*(_DWORD *)(v1 + 56) = 1; /*0x100a3b17*/
v5 = *(_DWORD *)(v1 + 44); /*0x100a3b1d*/
v4 = *(_DWORD *)(v1 + 36); /*0x100a3b21*/
v3 = *(_DWORD *)(v1 + 40); /*0x100a3b27*/
*(_DWORD *)(v1 + 48) = 0; /*0x100a3b28*/
return sub_1008BDB0(a1, a2: 0, a3: *(_DWORD *)(v1 + 16), a4: v3, a5: 0, a6: v4, a7: v5); /*0x100a3b04*/
}
