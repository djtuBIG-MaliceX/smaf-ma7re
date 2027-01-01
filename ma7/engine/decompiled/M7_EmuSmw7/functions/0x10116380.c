// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10116380
// address: 0x10116380
// end: 0x101163dc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_10116380(int a1, int a2)
{
int result; // eax
unsigned int v3; // esi
_DWORD *v4; // ecx
_DWORD *i; // edx

result = *(_DWORD *)(*(_DWORD *)(a2 + 716) + 4); /*0x10116386*/
*(_DWORD *)(*(_DWORD *)result + 4) = *(_DWORD *)(result + 4); /*0x1011638f*/
**(_DWORD **)(result + 4) = *(_DWORD *)result; /*0x10116397*/
v3 = *(unsigned __int8 *)(result + 8) + 32 * *(_DWORD *)(a2 + 20 * *(unsigned __int8 *)(result + 8) + 92); /*0x101163a7*/
v4 = *(_DWORD **)(result + 4); /*0x101163a9*/
*(_DWORD *)(result + 12) = v3; /*0x101163ac*/
for ( i = *(_DWORD **)(a2 + 720); v4 != i; v4 = (_DWORD *)v4[1] ) /*0x101163b7*/
{
if ( v3 <= v4[3] ) /*0x101163c3*/
break; /*0x101163c3*/
}
*(_DWORD *)(*v4 + 4) = result; /*0x101163ce*/
*(_DWORD *)result = *v4; /*0x101163d3*/
*v4 = result; /*0x101163d5*/
*(_DWORD *)(result + 4) = v4; /*0x101163d7*/
return result; /*0x101163da*/
}
