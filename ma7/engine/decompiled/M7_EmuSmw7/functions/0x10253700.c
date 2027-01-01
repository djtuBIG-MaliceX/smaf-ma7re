// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10253700
// address: 0x10253700
// end: 0x10253755
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10253700@<eax>(int result@<eax>, int a2@<ecx>)
{
int v2; // esi
unsigned __int8 v3; // dl
_DWORD *v4; // eax

v2 = result; /*0x10253701*/
if ( result >= 0 ) /*0x10253705*/
{
v3 = *(_BYTE *)(a2 + 1820); /*0x10253707*/
if ( v3 < 0x32u ) /*0x10253710*/
{
v4 = (_DWORD *)(a2 + 20 * v3 + 1824); /*0x10253718*/
*(_BYTE *)(a2 + 1820) = v3 + 1; /*0x10253721*/
v4[1] = v2; /*0x10253727*/
*v4 = 25; /*0x1025372a*/
v4[2] = 0; /*0x10253730*/
v4[3] = *(unsigned __int8 *)(a2 + 2824); /*0x1025373e*/
v4[4] = 0; /*0x10253741*/
result = (v2 << 12) + *(_DWORD *)(a2 + 60); /*0x1025374e*/
*(_DWORD *)(a2 + 60) = result; /*0x10253750*/
}
}
return result; /*0x10253753*/
}
