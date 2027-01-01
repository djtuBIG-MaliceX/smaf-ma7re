// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10247170
// address: 0x10247170
// end: 0x10247229
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10247170@<eax>(unsigned int *a1@<esi>, int a2, int a3)
{
int result; // eax
int v4; // esi

if ( a2 == 0 ) /*0x10247179*/
return -2; /*0x1024717b*/
v4 = *(_DWORD *)(a2 + 4); /*0x10247183*/
if ( v4 == 0 || a3 != 0 ) /*0x10247196*/
return -2; /*0x1024718b*/
if ( *(_BYTE *)v4 != 1 ) /*0x1024719b*/
return -1; /*0x1024719e*/
((void (__cdecl *)(unsigned int *))funcs_10247130[5 * *(unsigned __int8 *)(v4 + 2)])(a1); /*0x102471ac*/
result = (*(&funcs_102471BC + 5 * *(unsigned __int8 *)(v4 + 2)))(a1: 20); /*0x102471bc*/
if ( result == 0 ) /*0x102471c8*/
{
if ( (int)funcs_102471E0[5 * *(unsigned __int8 *)(v4 + 2)](a1: *(_DWORD *)(v4 + 944), a2: *(_DWORD *)(v4 + 948)) >= 0 ) /*0x102471ec*/
{
*(_BYTE *)(v4 + 952) = 0; /*0x102471f6*/
*(_DWORD *)(v4 + 956) = 0; /*0x102471fc*/
*(_DWORD *)(v4 + 960) = 0; /*0x10247202*/
*(_DWORD *)(v4 + 920) = 0; /*0x10247208*/
*(_DWORD *)(v4 + 924) = 0; /*0x1024720e*/
*(_DWORD *)(v4 + 928) = 0; /*0x10247214*/
*(_DWORD *)(v4 + 932) = -1; /*0x1024721a*/
return 0; /*0x10247224*/
}
else
{
return -16; /*0x102471ef*/
}
}
return result; /*0x10247180*/
}
