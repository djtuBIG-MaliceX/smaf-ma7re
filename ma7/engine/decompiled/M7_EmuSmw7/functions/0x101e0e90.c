// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E0E90
// address: 0x101e0e90
// end: 0x101e0ef7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E0E90@<eax>(int a1@<esi>, _DWORD *a2)
{
int v2; // edi
int v3; // ebx
int v5; // [esp+8h] [ebp-4h] BYREF

v2 = *(_DWORD *)(a1 + 956); /*0x101e0e93*/
v3 = sub_1003AD60(a1: &v5, a2: (char *)(v2 + 3)); /*0x101e0ea5*/
if ( v3 <= 0 ) /*0x101e0ea9*/
return -16; /*0x101e0eac*/
sub_10171190( /*0x101e0ed8*/
result: (_DWORD *)a1,
a2,
a3: *(_DWORD *)(a1 + 928) - *(_DWORD *)(a1 + 920),
a4: 40,
a5: *(unsigned __int8 *)(a1 + 1),
a6: v2 + 1,
a7: *(_DWORD *)(a1 + 960));
*(_DWORD *)(a1 + 932) = v3 + *(_DWORD *)(a1 + 928); /*0x101e0ee9*/
return 1; /*0x101e0eab*/
}
