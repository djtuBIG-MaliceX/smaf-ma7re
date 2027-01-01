// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003B260
// address: 0x1003b260
// end: 0x1003b319
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003B260@<eax>(int a1@<esi>, int a2, int a3)
{
int result; // eax
int v4; // esi

if ( a2 == 0 ) /*0x1003b269*/
return -2; /*0x1003b26b*/
v4 = *(_DWORD *)(a2 + 4); /*0x1003b273*/
if ( v4 == 0 || a3 != 0 ) /*0x1003b286*/
return -2; /*0x1003b27b*/
if ( *(_BYTE *)v4 != 1 ) /*0x1003b28b*/
return -1; /*0x1003b28e*/
((void (__cdecl *)(int))funcs_1003B220[5 * *(unsigned __int8 *)(v4 + 2)])(a1); /*0x1003b29c*/
result = (*(&funcs_1003B2AC + 5 * *(unsigned __int8 *)(v4 + 2)))(a1: 20); /*0x1003b2ac*/
if ( result == 0 ) /*0x1003b2b8*/
{
if ( (int)funcs_1003B2D0[5 * *(unsigned __int8 *)(v4 + 2)](a1: *(_DWORD *)(v4 + 944), a2: *(_DWORD *)(v4 + 948)) >= 0 ) /*0x1003b2dc*/
{
*(_BYTE *)(v4 + 952) = 0; /*0x1003b2e6*/
*(_DWORD *)(v4 + 956) = 0; /*0x1003b2ec*/
*(_DWORD *)(v4 + 960) = 0; /*0x1003b2f2*/
*(_DWORD *)(v4 + 920) = 0; /*0x1003b2f8*/
*(_DWORD *)(v4 + 924) = 0; /*0x1003b2fe*/
*(_DWORD *)(v4 + 928) = 0; /*0x1003b304*/
*(_DWORD *)(v4 + 932) = -1; /*0x1003b30a*/
return 0; /*0x1003b314*/
}
else
{
return -16; /*0x1003b2df*/
}
}
return result; /*0x1003b270*/
}
