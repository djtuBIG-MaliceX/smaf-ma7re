// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B2EF0
// address: 0x100b2ef0
// end: 0x100b2f90
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B2EF0(int a1, _DWORD *a2)
{
int result; // eax
_DWORD *v3; // edi
int v4; // esi
unsigned int v5; // ebx
int v6; // ebp
unsigned int v7; // eax

if ( a1 == 0 ) /*0x100b2ef6*/
return -2; /*0x100b2efd*/
v3 = *(_DWORD **)(a1 + 4); /*0x100b2eff*/
if ( v3 == nullptr || a2 == nullptr ) /*0x100b2f13*/
return -2; /*0x100b2f0c*/
*v3 = 0; /*0x100b2f16*/
v4 = *a2 & 1; /*0x100b2f1e*/
if ( v4 == 0 && (v3[1] != a2[2] || v3[2] != a2[3]) ) /*0x100b2f31*/
return -2; /*0x100b2f3a*/
v5 = a2[3]; /*0x100b2f3c*/
v6 = a2[2]; /*0x100b2f40*/
result = sub_100B2C00(a1: v5, a2: v4, a3: v6); /*0x100b2f49*/
if ( result >= 0 ) /*0x100b2f50*/
{
if ( v4 != 1 ) /*0x100b2f55*/
goto LABEL_16; /*0x100b2f55*/
sub_100B2C30(a1: v6, a2: v5, a3: v3); /*0x100b2f5b*/
v7 = v3[10]; /*0x100b2f60*/
if ( v7 < 0x14 ) /*0x100b2f66*/
return -22; /*0x100b2f71*/
if ( v7 > 0x7FFFFFF ) /*0x100b2f77*/
{
return -23; /*0x100b2f7c*/
}
else
{
LABEL_16:
*v3 = 1; /*0x100b2f83*/
return 0; /*0x100b2f89*/
}
}
return result; /*0x100b2efd*/
}
