// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CD600
// address: 0x100cd600
// end: 0x100cd644
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100CD600@<eax>(int a1@<eax>)
{
if ( a1 == 0 ) /*0x100cd604*/
return -1; /*0x100cd606*/
*(_BYTE *)(a1 + 4) = byte_10775BEC; /*0x100cd610*/
*(_BYTE *)(a1 + 5) = byte_10775BE1; /*0x100cd619*/
*(_BYTE *)(a1 + 20) = 7; /*0x100cd61e*/
*(_BYTE *)(a1 + 22) = 7; /*0x100cd621*/
*(_DWORD *)(a1 + 8) = 0; /*0x100cd626*/
*(_DWORD *)a1 = 0; /*0x100cd629*/
*(_BYTE *)(a1 + 12) = -91; /*0x100cd62b*/
*(_DWORD *)(a1 + 16) = 0; /*0x100cd62f*/
*(_BYTE *)(a1 + 21) = 0; /*0x100cd632*/
*(_BYTE *)(a1 + 23) = 0; /*0x100cd635*/
*(_BYTE *)(a1 + 24) = 1; /*0x100cd638*/
*(_BYTE *)(a1 + 25) = 1; /*0x100cd63b*/
*(_DWORD *)(a1 + 28) = 0; /*0x100cd63e*/
return 0; /*0x100cd609*/
}
