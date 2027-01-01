// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10181F60
// address: 0x10181f60
// end: 0x10181fd2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10181F60@<eax>(unsigned int a1@<eax>, _DWORD *a2@<edi>, int a3)
{
int v3; // ecx
unsigned int v4; // edx
int v5; // eax
int v6; // edx

v3 = a1 & 0xF; /*0x10181f67*/
v4 = *(_DWORD *)(a3 + 24 * v3 + 16); /*0x10181f6d*/
v5 = (a1 >> 8) & 0x7F; /*0x10181f7c*/
switch ( v4 >> 8 ) /*0x10181f84*/
{
case 'x': /*0x10181f84*/
goto LABEL_5;
case 'y': /*0x10181f84*/
goto LABEL_6;
case '|': /*0x10181f84*/
v6 = (unsigned __int8)byte_10596E78[v4 & 0x7F]; /*0x10181f8e*/
goto LABEL_7; /*0x10181f95*/
case '}': /*0x10181f84*/
v6 = (unsigned __int8)byte_10596E78[v5] + 128; /*0x10181f9e*/
v5 = 0; /*0x10181fa4*/
goto LABEL_7; /*0x10181fa6*/
default:
if ( v3 == 9 ) /*0x10181fab*/
{
LABEL_5:
v6 = 128; /*0x10181fad*/
v5 = 0; /*0x10181fb2*/
}
else
{
LABEL_6:
v6 = 0; /*0x10181fb6*/
}
LABEL_7:
a2[4] = v5; /*0x10181fb8*/
*a2 = 2; /*0x10181fbb*/
a2[1] = 0; /*0x10181fc1*/
a2[2] = v3; /*0x10181fc8*/
a2[3] = v6; /*0x10181fcb*/
return 0; /*0x10181fd0*/
}
}
