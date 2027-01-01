// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005DB80
// address: 0x1005db80
// end: 0x1005dbcd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005DB80@<eax>(int a1@<eax>)
{
if ( a1 == 0 ) /*0x1005db84*/
return -1; /*0x1005db86*/
*(_DWORD *)a1 = 0; /*0x1005db8a*/
*(_BYTE *)(a1 + 4) = byte_1076C3E0; /*0x1005db92*/
*(_BYTE *)(a1 + 5) = byte_1076C3D9; /*0x1005db9b*/
*(_DWORD *)(a1 + 8) = 0; /*0x1005dba0*/
*(_WORD *)(a1 + 12) = 410; /*0x1005dba3*/
*(_BYTE *)(a1 + 14) = 0; /*0x1005dba9*/
*(_BYTE *)(a1 + 15) = 12; /*0x1005dbac*/
*(_BYTE *)(a1 + 16) = 1; /*0x1005dbb0*/
*(_BYTE *)(a1 + 17) = 7; /*0x1005dbb3*/
*(_BYTE *)(a1 + 18) = 0; /*0x1005dbb7*/
*(_BYTE *)(a1 + 19) = 6; /*0x1005dbba*/
*(_BYTE *)(a1 + 20) = 0; /*0x1005dbbe*/
*(_BYTE *)(a1 + 21) = 1; /*0x1005dbc1*/
*(_BYTE *)(a1 + 22) = 1; /*0x1005dbc4*/
*(_DWORD *)(a1 + 24) = 0; /*0x1005dbc7*/
return 0; /*0x1005db89*/
}
