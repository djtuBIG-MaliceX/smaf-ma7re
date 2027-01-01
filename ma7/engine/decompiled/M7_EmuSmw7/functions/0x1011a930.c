// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011A930
// address: 0x1011a930
// end: 0x1011a9a2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1011A930@<eax>(unsigned int a1@<eax>, _DWORD *a2@<edi>, int a3)
{
int v3; // ecx
unsigned int v4; // edx
int v5; // eax
int v6; // edx

v3 = a1 & 0xF; /*0x1011a937*/
v4 = *(_DWORD *)(a3 + 24 * v3 + 16); /*0x1011a93d*/
v5 = (a1 >> 8) & 0x7F; /*0x1011a94c*/
switch ( v4 >> 8 ) /*0x1011a954*/
{
case 'x': /*0x1011a954*/
goto LABEL_5;
case 'y': /*0x1011a954*/
goto LABEL_6;
case '|': /*0x1011a954*/
v6 = (unsigned __int8)byte_104CA2B0[v4 & 0x7F]; /*0x1011a95e*/
goto LABEL_7; /*0x1011a965*/
case '}': /*0x1011a954*/
v6 = (unsigned __int8)byte_104CA2B0[v5] + 128; /*0x1011a96e*/
v5 = 0; /*0x1011a974*/
goto LABEL_7; /*0x1011a976*/
default:
if ( v3 == 9 ) /*0x1011a97b*/
{
LABEL_5:
v6 = 128; /*0x1011a97d*/
v5 = 0; /*0x1011a982*/
}
else
{
LABEL_6:
v6 = 0; /*0x1011a986*/
}
LABEL_7:
a2[4] = v5; /*0x1011a988*/
*a2 = 2; /*0x1011a98b*/
a2[1] = 0; /*0x1011a991*/
a2[2] = v3; /*0x1011a998*/
a2[3] = v6; /*0x1011a99b*/
return 0; /*0x1011a9a0*/
}
}
