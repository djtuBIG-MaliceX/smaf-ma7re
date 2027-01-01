// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171670
// address: 0x10171670
// end: 0x10171729
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10171670@<eax>(unsigned int *a1@<esi>, int a2, int a3)
{
int result; // eax
int v4; // esi

if ( a2 == 0 ) /*0x10171679*/
return -2; /*0x1017167b*/
v4 = *(_DWORD *)(a2 + 4); /*0x10171683*/
if ( v4 == 0 || a3 != 0 ) /*0x10171696*/
return -2; /*0x1017168b*/
if ( *(_BYTE *)v4 != 1 ) /*0x1017169b*/
return -1; /*0x1017169e*/
((void (__cdecl *)(unsigned int *))funcs_10171600[5 * *(unsigned __int8 *)(v4 + 2)])(a1); /*0x101716ac*/
result = (*(&funcs_101716BC + 5 * *(unsigned __int8 *)(v4 + 2)))(a1: 20); /*0x101716bc*/
if ( result == 0 ) /*0x101716c8*/
{
if ( (int)funcs_101716E0[5 * *(unsigned __int8 *)(v4 + 2)](a1: *(_DWORD *)(v4 + 944), a2: *(_DWORD *)(v4 + 948)) >= 0 ) /*0x101716ec*/
{
*(_BYTE *)(v4 + 952) = 0; /*0x101716f6*/
*(_DWORD *)(v4 + 956) = 0; /*0x101716fc*/
*(_DWORD *)(v4 + 960) = 0; /*0x10171702*/
*(_DWORD *)(v4 + 920) = 0; /*0x10171708*/
*(_DWORD *)(v4 + 924) = 0; /*0x1017170e*/
*(_DWORD *)(v4 + 928) = 0; /*0x10171714*/
*(_DWORD *)(v4 + 932) = -1; /*0x1017171a*/
return 0; /*0x10171724*/
}
else
{
return -16; /*0x101716ef*/
}
}
return result; /*0x10171680*/
}
