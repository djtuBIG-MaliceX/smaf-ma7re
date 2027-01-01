// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EF2C0
// address: 0x101ef2c0
// end: 0x101ef320
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101EF2C0@<eax>(unsigned __int8 *a1@<ecx>, int a2@<esi>)
{
unsigned __int8 v2; // dl
int result; // eax
int v4; // edx

if ( a1 == nullptr ) /*0x101ef2c2*/
return -2; /*0x101ef2c2*/
v2 = *a1; /*0x101ef2c4*/
if ( *a1 > 2u || v2 != 0 && a1[1] >= 0x10u ) /*0x101ef2d4*/
return -2; /*0x101ef2d6*/
result = 0; /*0x101ef2df*/
if ( v2 != 0 ) /*0x101ef2e3*/
{
v4 = v2 - 1; /*0x101ef2e5*/
if ( v4 != 0 ) /*0x101ef2e6*/
{
if ( v4 == 1 ) /*0x101ef2e9*/
*((_DWORD *)a1 + 1) = *(unsigned __int8 *)(16 * a1[1] + a2 + 1310); /*0x101ef2fe*/
else
return -1; /*0x101ef2eb*/
}
else
{
*((_DWORD *)a1 + 1) = *(unsigned __int8 *)(16 * a1[1] + a2 + 1309); /*0x101ef311*/
}
}
else
{
*((_DWORD *)a1 + 1) = *(unsigned __int8 *)(a2 + 2953); /*0x101ef31c*/
}
return result; /*0x101ef2db*/
}
