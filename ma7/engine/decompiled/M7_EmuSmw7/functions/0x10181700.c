// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10181700
// address: 0x10181700
// end: 0x1018176c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10181700(_DWORD *this)
{
int v1; // eax
_DWORD *v2; // ecx
int v3; // eax
unsigned int v4; // eax
int v5; // eax
unsigned int v6; // eax

v1 = *(this + 9); /*0x10181700*/
v2 = this + 3; /*0x10181706*/
if ( v1 == 0 ) /*0x10181711*/
{
while ( 1 ) /*0x1018171b*/
{
v3 = v2[6] + v2[3] * v2[4]; /*0x1018171b*/
if ( v3 != 0 ) /*0x10181720*/
break; /*0x10181720*/
v2[6] = 0; /*0x10181726*/
sub_101F1620(a1: v2); /*0x10181729*/
if ( *v2 == 1 || v2[6] != 0 ) /*0x10181735*/
goto LABEL_7; /*0x10181735*/
}
v4 = v3 - 1; /*0x10181739*/
v2[12] = v4; /*0x1018173c*/
v5 = v4 / v2[4]; /*0x1018173f*/
v2[6] = 1; /*0x10181742*/
v2[3] = v5; /*0x10181745*/
}
LABEL_7:
v6 = v2[14]; /*0x10181749*/
if ( v6 >= v2[13] + 2 ) /*0x10181755*/
v2[14] = v6 - 2; /*0x1018175a*/
v2[12] = 0; /*0x1018175f*/
v2[3] = 0; /*0x10181762*/
v2[6] = 0; /*0x10181765*/
return 0; /*0x10181754*/
}
