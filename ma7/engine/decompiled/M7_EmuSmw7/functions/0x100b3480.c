// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B3480
// address: 0x100b3480
// end: 0x100b34f2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B3480@<eax>(unsigned int a1@<eax>, _DWORD *a2@<edi>, int a3)
{
int v3; // ecx
unsigned int v4; // edx
int v5; // eax
int v6; // edx

v3 = a1 & 0xF; /*0x100b3487*/
v4 = *(_DWORD *)(a3 + 24 * v3 + 16); /*0x100b348d*/
v5 = (a1 >> 8) & 0x7F; /*0x100b349c*/
switch ( v4 >> 8 ) /*0x100b34a4*/
{
case 'x': /*0x100b34a4*/
goto LABEL_5;
case 'y': /*0x100b34a4*/
goto LABEL_6;
case '|': /*0x100b34a4*/
v6 = (unsigned __int8)byte_103FD6E8[v4 & 0x7F]; /*0x100b34ae*/
goto LABEL_7; /*0x100b34b5*/
case '}': /*0x100b34a4*/
v6 = (unsigned __int8)byte_103FD6E8[v5] + 128; /*0x100b34be*/
v5 = 0; /*0x100b34c4*/
goto LABEL_7; /*0x100b34c6*/
default:
if ( v3 == 9 ) /*0x100b34cb*/
{
LABEL_5:
v6 = 128; /*0x100b34cd*/
v5 = 0; /*0x100b34d2*/
}
else
{
LABEL_6:
v6 = 0; /*0x100b34d6*/
}
LABEL_7:
a2[4] = v5; /*0x100b34d8*/
*a2 = 2; /*0x100b34db*/
a2[1] = 0; /*0x100b34e1*/
a2[2] = v3; /*0x100b34e8*/
a2[3] = v6; /*0x100b34eb*/
return 0; /*0x100b34f0*/
}
}
