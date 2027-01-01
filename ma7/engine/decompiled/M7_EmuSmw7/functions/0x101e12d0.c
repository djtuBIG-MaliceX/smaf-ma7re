// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E12D0
// address: 0x101e12d0
// end: 0x101e1389
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E12D0@<eax>(unsigned int *a1@<esi>, int a2, int a3)
{
int result; // eax
int v4; // esi

if ( a2 == 0 ) /*0x101e12d9*/
return -2; /*0x101e12db*/
v4 = *(_DWORD *)(a2 + 4); /*0x101e12e3*/
if ( v4 == 0 || a3 != 0 ) /*0x101e12f6*/
return -2; /*0x101e12eb*/
if ( *(_BYTE *)v4 != 1 ) /*0x101e12fb*/
return -1; /*0x101e12fe*/
((void (__cdecl *)(unsigned int *))funcs_101E1290[5 * *(unsigned __int8 *)(v4 + 2)])(a1); /*0x101e130c*/
result = (*(&funcs_101E131C + 5 * *(unsigned __int8 *)(v4 + 2)))(a1: 20); /*0x101e131c*/
if ( result == 0 ) /*0x101e1328*/
{
if ( (int)funcs_101E1340[5 * *(unsigned __int8 *)(v4 + 2)](a1: *(_DWORD *)(v4 + 944), a2: *(_DWORD *)(v4 + 948)) >= 0 ) /*0x101e134c*/
{
*(_BYTE *)(v4 + 952) = 0; /*0x101e1356*/
*(_DWORD *)(v4 + 956) = 0; /*0x101e135c*/
*(_DWORD *)(v4 + 960) = 0; /*0x101e1362*/
*(_DWORD *)(v4 + 920) = 0; /*0x101e1368*/
*(_DWORD *)(v4 + 924) = 0; /*0x101e136e*/
*(_DWORD *)(v4 + 928) = 0; /*0x101e1374*/
*(_DWORD *)(v4 + 932) = -1; /*0x101e137a*/
return 0; /*0x101e1384*/
}
else
{
return -16; /*0x101e134f*/
}
}
return result; /*0x101e12e0*/
}
