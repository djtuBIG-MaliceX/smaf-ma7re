// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F2120
// address: 0x101f2120
// end: 0x101f2192
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F2120@<eax>(unsigned int a1@<eax>, _DWORD *a2@<edi>, int a3)
{
int v3; // ecx
unsigned int v4; // edx
int v5; // eax
int v6; // edx

v3 = a1 & 0xF; /*0x101f2127*/
v4 = *(_DWORD *)(a3 + 24 * v3 + 16); /*0x101f212d*/
v5 = (a1 >> 8) & 0x7F; /*0x101f213c*/
switch ( v4 >> 8 ) /*0x101f2144*/
{
case 'x': /*0x101f2144*/
goto LABEL_5;
case 'y': /*0x101f2144*/
goto LABEL_6;
case '|': /*0x101f2144*/
v6 = (unsigned __int8)byte_10664EB0[v4 & 0x7F]; /*0x101f214e*/
goto LABEL_7; /*0x101f2155*/
case '}': /*0x101f2144*/
v6 = (unsigned __int8)byte_10664EB0[v5] + 128; /*0x101f215e*/
v5 = 0; /*0x101f2164*/
goto LABEL_7; /*0x101f2166*/
default:
if ( v3 == 9 ) /*0x101f216b*/
{
LABEL_5:
v6 = 128; /*0x101f216d*/
v5 = 0; /*0x101f2172*/
}
else
{
LABEL_6:
v6 = 0; /*0x101f2176*/
}
LABEL_7:
a2[4] = v5; /*0x101f2178*/
*a2 = 2; /*0x101f217b*/
a2[1] = 0; /*0x101f2181*/
a2[2] = v3; /*0x101f2188*/
a2[3] = v6; /*0x101f218b*/
return 0; /*0x101f2190*/
}
}
