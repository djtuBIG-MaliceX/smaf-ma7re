// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9640
// address: 0x101d9640
// end: 0x101d969d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D9640@<eax>(int a1@<ecx>, int a2@<ebx>, int a3@<edi>, int a4@<esi>)
{
int result; // eax
unsigned __int8 v5; // dl
_DWORD *v6; // eax

result = 5 * a3; /*0x101d9642*/
*(_BYTE *)(a1 + 20 * a3 + 27464) = a2; /*0x101d9645*/
if ( a4 >= 0 ) /*0x101d964c*/
{
v5 = *(_BYTE *)(a1 + 439); /*0x101d964e*/
if ( v5 < 0x88u ) /*0x101d9657*/
{
*(_BYTE *)(a1 + 439) = v5 + 1; /*0x101d965e*/
v6 = (_DWORD *)(a1 + 20 * v5 + 28952); /*0x101d9667*/
*v6 = 5; /*0x101d966e*/
v6[1] = a4; /*0x101d9674*/
v6[2] = a3; /*0x101d9677*/
v6[3] = a2; /*0x101d967a*/
v6[4] = 0; /*0x101d967d*/
result = ((a4 * *(unsigned __int8 *)(a1 + 1)) << 10) + *(_DWORD *)(a1 + 496); /*0x101d9694*/
*(_DWORD *)(a1 + 496) = result; /*0x101d9696*/
}
}
return result; /*0x101d969c*/
}
