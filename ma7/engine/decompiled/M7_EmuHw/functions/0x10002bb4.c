// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10002BB4
// address: 0x10002bb4
// end: 0x10002cd3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10002BB4@<eax>(int a1@<eax>, int a2@<edx>)
{
if ( a1 == 0 || a2 == 0 ) /*0x10002bbf*/
return 0; /*0x10002ccf*/
*(_BYTE *)(a1 + 4) = *(_BYTE *)a2 & 0x1F; /*0x10002bcb*/
*(_BYTE *)(a1 + 32) = (int)*(unsigned __int8 *)(a2 + 1) >> 5; /*0x10002bd8*/
*(_BYTE *)(a1 + 33) = ((int)*(unsigned __int8 *)(a2 + 1) >> 4) & 1; /*0x10002be5*/
*(_BYTE *)(a1 + 35) = ((int)*(unsigned __int8 *)(a2 + 1) >> 3) & 1; /*0x10002bf2*/
*(_BYTE *)(a1 + 34) = *(_BYTE *)(a2 + 1) & 7; /*0x10002bfc*/
*(_DWORD *)(a1 + 8) = _byteswap_ushort(*(_WORD *)(a2 + 2)) & 0x1FFF; /*0x10002c12*/
*(_DWORD *)(a1 + 12) = _byteswap_ushort(*(_WORD *)(a2 + 4)) & 0x1FFF; /*0x10002c28*/
*(_DWORD *)(a1 + 16) = _byteswap_ushort(*(_WORD *)(a2 + 6)) & 0x1FFF; /*0x10002c3e*/
*(_DWORD *)(a1 + 20) = _byteswap_ushort(*(_WORD *)(a2 + 8)) & 0x1FFF; /*0x10002c54*/
*(_DWORD *)(a1 + 24) = _byteswap_ushort(*(_WORD *)(a2 + 10)) & 0x1FFF; /*0x10002c6a*/
*(_BYTE *)a1 = (int)*(unsigned __int8 *)(a2 + 12) >> 7; /*0x10002c77*/
*(_BYTE *)(a1 + 28) = *(_BYTE *)(a2 + 12) & 0x1F; /*0x10002c80*/
*(_BYTE *)(a1 + 1) = (int)*(unsigned __int8 *)(a2 + 13) >> 7; /*0x10002c8d*/
*(_BYTE *)(a1 + 29) = *(_BYTE *)(a2 + 13) & 0x1F; /*0x10002c97*/
*(_BYTE *)(a1 + 2) = (int)*(unsigned __int8 *)(a2 + 14) >> 7; /*0x10002ca4*/
*(_BYTE *)(a1 + 30) = *(_BYTE *)(a2 + 14) & 0x1F; /*0x10002cae*/
*(_BYTE *)(a1 + 3) = (int)*(unsigned __int8 *)(a2 + 15) >> 7; /*0x10002cbb*/
*(_BYTE *)(a1 + 31) = *(_BYTE *)(a2 + 15) & 0x1F; /*0x10002cc5*/
return 1; /*0x10002ccd*/
}
