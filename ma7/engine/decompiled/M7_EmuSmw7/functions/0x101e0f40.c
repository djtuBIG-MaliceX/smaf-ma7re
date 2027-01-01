// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E0F40
// address: 0x101e0f40
// end: 0x101e0f74
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E0F40@<eax>(int a1@<eax>, _DWORD *a2)
{
sub_10171190( /*0x101e0f66*/
result: (_DWORD *)a1,
a2,
a3: *(_DWORD *)(a1 + 928) - *(_DWORD *)(a1 + 920),
a4: 42,
a5: *(unsigned __int8 *)(a1 + 1),
a6: 0,
a7: *(unsigned __int8 *)(*(_DWORD *)(a1 + 956) + 1));
return 1; /*0x101e0f73*/
}
