// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004ABE0
// address: 0x1004abe0
// end: 0x1004ac4c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1004ABE0(_DWORD *this)
{
int v1; // eax
_DWORD *v2; // ecx
int v3; // eax
unsigned int v4; // eax
int v5; // eax
unsigned int v6; // eax

v1 = *(this + 9); /*0x1004abe0*/
v2 = this + 3; /*0x1004abe6*/
if ( v1 == 0 ) /*0x1004abf1*/
{
while ( 1 ) /*0x1004abfb*/
{
v3 = v2[6] + v2[3] * v2[4]; /*0x1004abfb*/
if ( v3 != 0 ) /*0x1004ac00*/
break; /*0x1004ac00*/
v2[6] = 0; /*0x1004ac06*/
sub_101F1620(); /*0x1004ac09*/
if ( *v2 == 1 || v2[6] != 0 ) /*0x1004ac15*/
goto LABEL_7; /*0x1004ac15*/
}
v4 = v3 - 1; /*0x1004ac19*/
v2[12] = v4; /*0x1004ac1c*/
v5 = v4 / v2[4]; /*0x1004ac1f*/
v2[6] = 1; /*0x1004ac22*/
v2[3] = v5; /*0x1004ac25*/
}
LABEL_7:
v6 = v2[14]; /*0x1004ac29*/
if ( v6 >= v2[13] + 2 ) /*0x1004ac35*/
v2[14] = v6 - 2; /*0x1004ac3a*/
v2[12] = 0; /*0x1004ac3f*/
v2[3] = 0; /*0x1004ac42*/
v2[6] = 0; /*0x1004ac45*/
return 0; /*0x1004ac34*/
}
