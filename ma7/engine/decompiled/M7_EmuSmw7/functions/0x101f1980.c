// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F1980
// address: 0x101f1980
// end: 0x101f19af
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F1980@<eax>(int a1@<eax>, int a2)
{
if ( *(_DWORD *)(a1 + 8) == 0 || *(unsigned __int8 *)(a1 + 3) + (*(unsigned __int8 *)(a1 + 2) << 8) != 22099 ) /*0x101f199a*/
return -1; /*0x101f199c*/
**(_BYTE **)(a1 + 4) = *(_BYTE *)(a2 + 44); /*0x101f19aa*/
return 0; /*0x101f199f*/
}
