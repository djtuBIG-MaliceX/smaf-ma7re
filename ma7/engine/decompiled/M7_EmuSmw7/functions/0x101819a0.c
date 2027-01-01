// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101819A0
// address: 0x101819a0
// end: 0x101819f3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101819A0(int a1, int a2, int a3, _DWORD *a4)
{
_DWORD *v4; // ecx

if ( a1 == 0 ) /*0x101819a6*/
return -2; /*0x101819a6*/
v4 = *(_DWORD **)(a1 + 4); /*0x101819a8*/
if ( v4 == nullptr || a4 == nullptr ) /*0x101819b5*/
return -2; /*0x101819b7*/
if ( a2 == 5 ) /*0x101819c4*/
{
*a4 = v4[10]; /*0x101819ee*/
return 0; /*0x101819f0*/
}
else if ( a2 == 10 ) /*0x101819c9*/
{
return sub_101F1980(a1: v4); /*0x101819e2*/
}
else if ( a2 == 43 && *v4 == 1 ) /*0x101819d7*/
{
*a4 = v4[9]; /*0x101819dc*/
return 0; /*0x101819de*/
}
else
{
return -1; /*0x101819d0*/
}
}
