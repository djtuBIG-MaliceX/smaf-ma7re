// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005AB10
// address: 0x1005ab10
// end: 0x1005abb5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005AB10(_DWORD *a1)
{
_DWORD *v2; // eax
_DWORD *v3; // ecx
unsigned int v4; // edx

if ( *a1 > 4u ) /*0x1005ab19*/
return -2; /*0x1005ab1b*/
v2 = (_DWORD *)dword_107F0648; /*0x1005ab21*/
*(_DWORD *)(dword_107F0648 + 12) = *a1; /*0x1005ab26*/
v3 = v2 + 4; /*0x1005ab2d*/
v2[4] = 0; /*0x1005ab30*/
v2[5] = 0; /*0x1005ab32*/
v2[6] = 0; /*0x1005ab35*/
v2[7] = 0; /*0x1005ab38*/
switch ( v2[3] ) /*0x1005ab43*/
{
case 0: /*0x1005ab43*/
goto LABEL_8;
case 1: /*0x1005ab43*/
*v3 = a1[1]; /*0x1005ab4d*/
goto LABEL_8; /*0x1005ab4f*/
case 2: /*0x1005ab43*/
*v3 = a1[1]; /*0x1005ab54*/
v2[5] = a1[2]; /*0x1005ab59*/
goto LABEL_8; /*0x1005ab5c*/
case 3: /*0x1005ab43*/
*v3 = a1[1]; /*0x1005ab61*/
v2[5] = a1[2]; /*0x1005ab66*/
v2[6] = a1[3]; /*0x1005ab6c*/
goto LABEL_8; /*0x1005ab6f*/
case 4: /*0x1005ab43*/
*v3 = a1[1]; /*0x1005ab74*/
v2[5] = a1[2]; /*0x1005ab79*/
v2[6] = a1[3]; /*0x1005ab7f*/
v2[7] = a1[4]; /*0x1005ab85*/
LABEL_8:
v4 = 0; /*0x1005ab88*/
break; /*0x1005ab8b*/
default:
return -2; /*0x1005abae*/
}
while ( *v3 <= v2[1] ) /*0x1005ab92*/
{
++v4; /*0x1005ab94*/
++v3; /*0x1005ab95*/
if ( v4 >= 4 ) /*0x1005ab9b*/
return 0; /*0x1005aba1*/
}
v2[3] = 0; /*0x1005aba2*/
return -2; /*0x1005ab20*/
}
