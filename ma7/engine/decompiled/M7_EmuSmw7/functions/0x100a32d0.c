// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A32D0
// address: 0x100a32d0
// end: 0x100a3389
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A32D0@<eax>(int a1@<esi>, int a2, int a3)
{
int result; // eax
int v4; // esi

if ( a2 == 0 ) /*0x100a32d9*/
return -2; /*0x100a32db*/
v4 = *(_DWORD *)(a2 + 4); /*0x100a32e3*/
if ( v4 == 0 || a3 != 0 ) /*0x100a32f6*/
return -2; /*0x100a32eb*/
if ( *(_BYTE *)v4 != 1 ) /*0x100a32fb*/
return -1; /*0x100a32fe*/
((void (__cdecl *)(int))funcs_100A3290[5 * *(unsigned __int8 *)(v4 + 2)])(a1); /*0x100a330c*/
result = (*(&funcs_100A331C + 5 * *(unsigned __int8 *)(v4 + 2)))(a1: 20); /*0x100a331c*/
if ( result == 0 ) /*0x100a3328*/
{
if ( (int)funcs_100A3340[5 * *(unsigned __int8 *)(v4 + 2)](a1: *(_DWORD *)(v4 + 944), a2: *(_DWORD *)(v4 + 948)) >= 0 ) /*0x100a334c*/
{
*(_BYTE *)(v4 + 952) = 0; /*0x100a3356*/
*(_DWORD *)(v4 + 956) = 0; /*0x100a335c*/
*(_DWORD *)(v4 + 960) = 0; /*0x100a3362*/
*(_DWORD *)(v4 + 920) = 0; /*0x100a3368*/
*(_DWORD *)(v4 + 924) = 0; /*0x100a336e*/
*(_DWORD *)(v4 + 928) = 0; /*0x100a3374*/
*(_DWORD *)(v4 + 932) = -1; /*0x100a337a*/
return 0; /*0x100a3384*/
}
else
{
return -16; /*0x100a334f*/
}
}
return result; /*0x100a32e0*/
}
