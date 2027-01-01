// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10031850
// address: 0x10031850
// end: 0x100318a4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10031850@<eax>(unsigned __int8 *a1@<ecx>, int a2@<esi>)
{
unsigned __int8 v2; // dl
int result; // eax
int v4; // edx

if ( a1 == nullptr ) /*0x10031852*/
return -2; /*0x10031852*/
v2 = *a1; /*0x10031854*/
if ( *a1 > 2u || v2 != 0 && a1[1] >= 0x20u ) /*0x10031864*/
return -2; /*0x10031866*/
result = 0; /*0x1003186f*/
if ( v2 != 0 ) /*0x10031873*/
{
v4 = v2 - 1; /*0x10031875*/
if ( v4 != 0 ) /*0x10031876*/
{
if ( v4 == 1 ) /*0x10031879*/
*((_DWORD *)a1 + 1) = *(_DWORD *)(76 * a1[1] + a2 + 28); /*0x1003188a*/
else
return -1; /*0x1003187b*/
}
else
{
*((_DWORD *)a1 + 1) = *(_DWORD *)(76 * a1[1] + a2 + 24); /*0x10031899*/
}
}
else
{
*((_DWORD *)a1 + 1) = *(_DWORD *)(a2 + 4); /*0x100318a0*/
}
return result; /*0x1003186b*/
}
