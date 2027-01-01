// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171270
// address: 0x10171270
// end: 0x101712a8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10171270@<eax>(int a1@<eax>, _DWORD *a2)
{
unsigned int v2; // ecx

v2 = *(_DWORD *)(a1 + 932); /*0x10171270*/
if ( v2 > 0x19999 ) /*0x10171282*/
v2 = 104857; /*0x10171284*/
sub_10171190( /*0x1017129a*/
result: (_DWORD *)a1,
a2,
a3: v2 - *(_DWORD *)(a1 + 920),
a4: 41,
a5: *(unsigned __int8 *)(a1 + 1),
a6: 0,
a7: 0);
return 1; /*0x101712a7*/
}
