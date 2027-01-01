// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003AE20
// address: 0x1003ae20
// end: 0x1003ae87
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003AE20@<eax>(int a1@<esi>)
{
int v1; // edi
int v2; // ebx
int v4; // [esp+8h] [ebp-4h] BYREF

v1 = *(_DWORD *)(a1 + 956); /*0x1003ae23*/
v2 = sub_1003AD60(a1: &v4, a2: (char *)(v1 + 3)); /*0x1003ae35*/
if ( v2 <= 0 ) /*0x1003ae39*/
return -16; /*0x1003ae3c*/
sub_10171190(a1: 40, a2: *(unsigned __int8 *)(a1 + 1), a3: v1 + 1, a4: *(_DWORD *)(a1 + 960)); /*0x1003ae68*/
*(_DWORD *)(a1 + 932) = v2 + *(_DWORD *)(a1 + 928); /*0x1003ae79*/
return 1; /*0x1003ae3b*/
}
