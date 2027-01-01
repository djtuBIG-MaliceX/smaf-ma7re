// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010A130
// address: 0x1010a130
// end: 0x1010a197
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010A130@<eax>(int a1@<esi>)
{
int v1; // edi
int v2; // ebx
int v4; // [esp+8h] [ebp-4h] BYREF

v1 = *(_DWORD *)(a1 + 956); /*0x1010a133*/
v2 = sub_1003AD60(a1: &v4, a2: (char *)(v1 + 3)); /*0x1010a145*/
if ( v2 <= 0 ) /*0x1010a149*/
return -16; /*0x1010a14c*/
sub_10171190(a1: 40, a2: *(unsigned __int8 *)(a1 + 1), a3: v1 + 1, a4: *(_DWORD *)(a1 + 960)); /*0x1010a178*/
*(_DWORD *)(a1 + 932) = v2 + *(_DWORD *)(a1 + 928); /*0x1010a189*/
return 1; /*0x1010a14b*/
}
