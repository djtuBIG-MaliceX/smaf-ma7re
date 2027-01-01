// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10191D00
// address: 0x10191d00
// end: 0x10191d58
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10191D00(int a1, int a2, int a3)
{
if ( a1 == 0 || a2 == 0 || a3 == 0 ) /*0x10191d17*/
return -2; /*0x10191d51*/
if ( *(_DWORD *)a3 == 0 && (*(_BYTE *)(a3 + 4) & 2) != 0 ) /*0x10191d23*/
return sub_101A3670(a1, a2, a3); /*0x10191d28*/
if ( *(_DWORD *)a3 == 1 && (*(_BYTE *)(a3 + 4) & 4) != 0 ) /*0x10191d3b*/
return sub_101A2AC0(a1, a2, a3); /*0x10191d40*/
return -4; /*0x10191d30*/
}
