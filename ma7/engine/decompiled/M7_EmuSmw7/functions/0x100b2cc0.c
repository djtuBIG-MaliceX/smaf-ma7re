// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B2CC0
// address: 0x100b2cc0
// end: 0x100b2d2c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_100B2CC0(_DWORD *this)
{
int v1; // eax
_DWORD *v2; // ecx
int v3; // eax
unsigned int v4; // eax
int v5; // eax
unsigned int v6; // eax

v1 = *(this + 9); /*0x100b2cc0*/
v2 = this + 3; /*0x100b2cc6*/
if ( v1 == 0 ) /*0x100b2cd1*/
{
while ( 1 ) /*0x100b2cdb*/
{
v3 = v2[6] + v2[3] * v2[4]; /*0x100b2cdb*/
if ( v3 != 0 ) /*0x100b2ce0*/
break; /*0x100b2ce0*/
v2[6] = 0; /*0x100b2ce6*/
sub_101F1620(a1: v2); /*0x100b2ce9*/
if ( *v2 == 1 || v2[6] != 0 ) /*0x100b2cf5*/
goto LABEL_7; /*0x100b2cf5*/
}
v4 = v3 - 1; /*0x100b2cf9*/
v2[12] = v4; /*0x100b2cfc*/
v5 = v4 / v2[4]; /*0x100b2cff*/
v2[6] = 1; /*0x100b2d02*/
v2[3] = v5; /*0x100b2d05*/
}
LABEL_7:
v6 = v2[14]; /*0x100b2d09*/
if ( v6 >= v2[13] + 2 ) /*0x100b2d15*/
v2[14] = v6 - 2; /*0x100b2d1a*/
v2[12] = 0; /*0x100b2d1f*/
v2[3] = 0; /*0x100b2d22*/
v2[6] = 0; /*0x100b2d25*/
return 0; /*0x100b2d14*/
}
