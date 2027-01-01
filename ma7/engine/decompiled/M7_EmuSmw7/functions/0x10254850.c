// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10254850
// address: 0x10254850
// end: 0x102548b0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10254850@<eax>(unsigned __int8 *a1@<ecx>, int a2@<esi>)
{
unsigned __int8 v2; // dl
int result; // eax
int v4; // edx

if ( a1 == nullptr ) /*0x10254852*/
return -2; /*0x10254852*/
v2 = *a1; /*0x10254854*/
if ( *a1 > 2u || v2 != 0 && a1[1] >= 0x10u ) /*0x10254864*/
return -2; /*0x10254866*/
result = 0; /*0x1025486f*/
if ( v2 != 0 ) /*0x10254873*/
{
v4 = v2 - 1; /*0x10254875*/
if ( v4 != 0 ) /*0x10254876*/
{
if ( v4 == 1 ) /*0x10254879*/
*((_DWORD *)a1 + 1) = *(unsigned __int8 *)(16 * a1[1] + a2 + 1310); /*0x1025488e*/
else
return -1; /*0x1025487b*/
}
else
{
*((_DWORD *)a1 + 1) = *(unsigned __int8 *)(16 * a1[1] + a2 + 1309); /*0x102548a1*/
}
}
else
{
*((_DWORD *)a1 + 1) = *(unsigned __int8 *)(a2 + 2825); /*0x102548ac*/
}
return result; /*0x1025486b*/
}
