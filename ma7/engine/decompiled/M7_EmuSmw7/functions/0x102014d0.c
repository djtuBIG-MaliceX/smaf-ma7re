// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102014D0
// address: 0x102014d0
// end: 0x10201548
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102014D0(unsigned int a1)
{
int result; // eax
unsigned int v2; // eax
int v3; // ecx
int v4; // edx

if ( dword_10A70F94 == 0 ) /*0x102014d7*/
return -1; /*0x102014d9*/
v2 = *(_DWORD *)(dword_10A70F88 + 60); /*0x102014e3*/
if ( a1 > v2 ) /*0x102014ed*/
return -2; /*0x102014ef*/
result = sub_10210C20(a1: *(_DWORD *)dword_10A70F88, a2: v2); /*0x102014fa*/
if ( result >= 0 /*0x10201524*/
&& (*(_DWORD *)(dword_10A70F88 + 64) != 0
|| (result = sub_10211550(a1: *(_DWORD *)(dword_10A70F88 + 48), a2: *(_DWORD *)(dword_10A70F88 + 44))) >= 0) )
{
result = sub_10211400(a1); /*0x10201527*/
if ( result >= 0 ) /*0x10201531*/
{
v3 = dword_10A70F88; /*0x10201533*/
v4 = *(_DWORD *)(dword_10A70F88 + 60); /*0x10201539*/
*(_DWORD *)(dword_10A70F88 + 64) = 1; /*0x1020153c*/
*(_DWORD *)(v3 + 4) = v4; /*0x10201543*/
}
}
return result; /*0x102014dc*/
}
