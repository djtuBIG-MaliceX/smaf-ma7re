// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171200
// address: 0x10171200
// end: 0x10171267
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10171200@<eax>(int a1@<esi>, _DWORD *a2)
{
int v2; // edi
int v3; // ebx
int v5; // [esp+8h] [ebp-4h] BYREF

v2 = *(_DWORD *)(a1 + 956); /*0x10171203*/
v3 = sub_1003AD60(a1: &v5, a2: (char *)(v2 + 3)); /*0x10171215*/
if ( v3 <= 0 ) /*0x10171219*/
return -16; /*0x1017121c*/
sub_10171190( /*0x10171248*/
result: (_DWORD *)a1,
a2,
a3: *(_DWORD *)(a1 + 928) - *(_DWORD *)(a1 + 920),
a4: 40,
a5: *(unsigned __int8 *)(a1 + 1),
a6: v2 + 1,
a7: *(_DWORD *)(a1 + 960));
*(_DWORD *)(a1 + 932) = v3 + *(_DWORD *)(a1 + 928); /*0x10171259*/
return 1; /*0x1017121b*/
}
