// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A2E30
// address: 0x100a2e30
// end: 0x100a2e97
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A2E30@<eax>(int a1@<esi>)
{
int v1; // edi
int v2; // ebx
int v4; // [esp+8h] [ebp-4h] BYREF

v1 = *(_DWORD *)(a1 + 956); /*0x100a2e33*/
v2 = sub_1003AD60(a1: &v4, a2: (char *)(v1 + 3)); /*0x100a2e45*/
if ( v2 <= 0 ) /*0x100a2e49*/
return -16; /*0x100a2e4c*/
sub_10171190(a1: 40, a2: *(unsigned __int8 *)(a1 + 1), a3: v1 + 1, a4: *(_DWORD *)(a1 + 960)); /*0x100a2e78*/
*(_DWORD *)(a1 + 932) = v2 + *(_DWORD *)(a1 + 928); /*0x100a2e89*/
return 1; /*0x100a2e4b*/
}
