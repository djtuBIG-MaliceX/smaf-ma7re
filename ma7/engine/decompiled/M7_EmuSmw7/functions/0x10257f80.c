// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10257F80
// address: 0x10257f80
// end: 0x10257fd4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10257F80@<eax>(unsigned __int8 *a1@<ecx>, int a2@<esi>)
{
unsigned __int8 v2; // dl
int result; // eax
int v4; // edx

if ( a1 == nullptr ) /*0x10257f82*/
return -2; /*0x10257f82*/
v2 = *a1; /*0x10257f84*/
if ( *a1 > 2u || v2 != 0 && a1[1] >= 0x10u ) /*0x10257f94*/
return -2; /*0x10257f96*/
result = 0; /*0x10257f9f*/
if ( v2 != 0 ) /*0x10257fa3*/
{
v4 = v2 - 1; /*0x10257fa5*/
if ( v4 != 0 ) /*0x10257fa6*/
{
if ( v4 == 1 ) /*0x10257fa9*/
*((_DWORD *)a1 + 1) = *(_DWORD *)(a2 + 24 * a1[1] + 12); /*0x10257fba*/
else
return -1; /*0x10257fab*/
}
else
{
*((_DWORD *)a1 + 1) = *(_DWORD *)(a2 + 24 * a1[1] + 8); /*0x10257fc9*/
}
}
else
{
*((_DWORD *)a1 + 1) = *(_DWORD *)(a2 + 4); /*0x10257fd0*/
}
return result; /*0x10257f9b*/
}
