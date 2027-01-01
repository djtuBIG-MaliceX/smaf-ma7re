// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10257010
// address: 0x10257010
// end: 0x102570b0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10257010(int a1, _DWORD *a2)
{
int result; // eax
_DWORD *v3; // edi
int v4; // esi
unsigned int v5; // ebx
int v6; // ebp
unsigned int v7; // eax

if ( a1 == 0 ) /*0x10257016*/
return -2; /*0x1025701d*/
v3 = *(_DWORD **)(a1 + 4); /*0x1025701f*/
if ( v3 == nullptr || a2 == nullptr ) /*0x10257033*/
return -2; /*0x1025702c*/
*v3 = 0; /*0x10257036*/
v4 = *a2 & 1; /*0x1025703e*/
if ( v4 == 0 && (v3[1] != a2[2] || v3[2] != a2[3]) ) /*0x10257051*/
return -2; /*0x1025705a*/
v5 = a2[3]; /*0x1025705c*/
v6 = a2[2]; /*0x10257060*/
result = sub_10256AD0(a1: v5, a2: v4, a3: v6); /*0x10257069*/
if ( result >= 0 ) /*0x10257070*/
{
if ( v4 != 1 ) /*0x10257075*/
goto LABEL_16; /*0x10257075*/
sub_10256E10(a1: v6, a2: v5, a3: v3); /*0x1025707b*/
v7 = v3[10]; /*0x10257080*/
if ( v7 < 0x14 ) /*0x10257086*/
return -22; /*0x10257091*/
if ( v7 > 0x7FFFFFF ) /*0x10257097*/
{
return -23; /*0x1025709c*/
}
else
{
LABEL_16:
*v3 = 1; /*0x102570a3*/
return 0; /*0x102570a9*/
}
}
return result; /*0x1025701d*/
}
