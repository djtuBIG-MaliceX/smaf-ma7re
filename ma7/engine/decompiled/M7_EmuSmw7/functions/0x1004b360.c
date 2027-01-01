// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004B360
// address: 0x1004b360
// end: 0x1004b3d2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1004B360@<eax>(unsigned int a1@<eax>, _DWORD *a2@<edi>, int a3)
{
int v3; // ecx
unsigned int v4; // edx
int v5; // eax
int v6; // edx

v3 = a1 & 0xF; /*0x1004b367*/
v4 = *(_DWORD *)(a3 + 24 * v3 + 16); /*0x1004b36d*/
v5 = (a1 >> 8) & 0x7F; /*0x1004b37c*/
switch ( v4 >> 8 ) /*0x1004b384*/
{
case 'x': /*0x1004b384*/
goto LABEL_5;
case 'y': /*0x1004b384*/
goto LABEL_6;
case '|': /*0x1004b384*/
v6 = (unsigned __int8)byte_10330B18[v4 & 0x7F]; /*0x1004b38e*/
goto LABEL_7; /*0x1004b395*/
case '}': /*0x1004b384*/
v6 = (unsigned __int8)byte_10330B18[v5] + 128; /*0x1004b39e*/
v5 = 0; /*0x1004b3a4*/
goto LABEL_7; /*0x1004b3a6*/
default:
if ( v3 == 9 ) /*0x1004b3ab*/
{
LABEL_5:
v6 = 128; /*0x1004b3ad*/
v5 = 0; /*0x1004b3b2*/
}
else
{
LABEL_6:
v6 = 0; /*0x1004b3b6*/
}
LABEL_7:
a2[4] = v5; /*0x1004b3b8*/
*a2 = 2; /*0x1004b3bb*/
a2[1] = 0; /*0x1004b3c1*/
a2[2] = v3; /*0x1004b3c8*/
a2[3] = v6; /*0x1004b3cb*/
return 0; /*0x1004b3d0*/
}
}
