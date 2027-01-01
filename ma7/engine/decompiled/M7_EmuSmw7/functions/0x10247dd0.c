// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10247DD0
// address: 0x10247dd0
// end: 0x10247e1f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10247DD0(int a1)
{
int v1; // eax
unsigned int v3; // [esp-10h] [ebp-10h]
int v4; // [esp-8h] [ebp-8h]
int v5; // [esp-4h] [ebp-4h]

if ( a1 == 0 ) /*0x10247dd6*/
return -2; /*0x10247dd6*/
v1 = *(_DWORD *)(a1 + 4); /*0x10247dd8*/
if ( v1 == 0 ) /*0x10247ddd*/
return -2; /*0x10247ddf*/
if ( *(_BYTE *)(v1 + 8) != 1 ) /*0x10247df1*/
return -1; /*0x10247df3*/
*(_DWORD *)(v1 + 56) = 1; /*0x10247df7*/
v5 = *(_DWORD *)(v1 + 44); /*0x10247dfd*/
v4 = *(_DWORD *)(v1 + 36); /*0x10247e01*/
v3 = *(_DWORD *)(v1 + 40); /*0x10247e07*/
*(_DWORD *)(v1 + 48) = 0; /*0x10247e08*/
return sub_102318C0(a1, a2: 0, a3: *(_DWORD *)(v1 + 16), a4: v3, a5: 0, a6: v4, a7: v5); /*0x10247de4*/
}
