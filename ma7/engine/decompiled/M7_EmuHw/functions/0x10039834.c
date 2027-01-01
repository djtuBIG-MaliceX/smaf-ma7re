// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10039834
// address: 0x10039834
// end: 0x100398ef
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __stdcall sub_10039834(int a1)
{
int v1; // edx
unsigned int result; // eax
int v3; // ecx
_DWORD v4[515]; // [esp+0h] [ebp-80Ch]

qmemcpy(v4, unk_101688A0, 2048); /*0x10039856*/
v1 = *(_DWORD *)(a1 + 32888) - *(unsigned __int8 *)(a1 + 32807); /*0x10039873*/
if ( *(_BYTE *)(a1 + 32814) != 0 ) /*0x10039877*/
*(_DWORD *)(a1 + 32920) = (*(_DWORD *)(a1 + 32892) >> 9) + 2 * v1; /*0x10039893*/
else
*(_DWORD *)(a1 + 32920) = 0; /*0x10039879*/
result = *(_DWORD *)(a1 + 32948); /*0x10039899*/
v3 = *(unsigned __int8 *)(a1 + 32815); /*0x1003989f*/
*(_DWORD *)(a1 + 32952) = result; /*0x100398a6*/
if ( v3 != 0 ) /*0x100398ae*/
{
result = (v4[128 * (v3 & 3) + ((((*(_DWORD *)(a1 + 32892) >> 7) & 7) + 8 * (_BYTE)v1 + 56) & 0x7F)] * result) >> 15; /*0x100398da*/
*(_DWORD *)(a1 + 32952) = result; /*0x100398dd*/
}
return result; /*0x100398e3*/
}
