// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C28E0
// address: 0x100c28e0
// end: 0x100c2985
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C28E0(_DWORD *a1)
{
_DWORD *v2; // eax
_DWORD *v3; // ecx
unsigned int v4; // edx

if ( *a1 > 4u ) /*0x100c28e9*/
return -2; /*0x100c28eb*/
v2 = (_DWORD *)dword_10996198; /*0x100c28f1*/
*(_DWORD *)(dword_10996198 + 12) = *a1; /*0x100c28f6*/
v3 = v2 + 4; /*0x100c28fd*/
v2[4] = 0; /*0x100c2900*/
v2[5] = 0; /*0x100c2902*/
v2[6] = 0; /*0x100c2905*/
v2[7] = 0; /*0x100c2908*/
switch ( v2[3] ) /*0x100c2913*/
{
case 0: /*0x100c2913*/
goto LABEL_8;
case 1: /*0x100c2913*/
*v3 = a1[1]; /*0x100c291d*/
goto LABEL_8; /*0x100c291f*/
case 2: /*0x100c2913*/
*v3 = a1[1]; /*0x100c2924*/
v2[5] = a1[2]; /*0x100c2929*/
goto LABEL_8; /*0x100c292c*/
case 3: /*0x100c2913*/
*v3 = a1[1]; /*0x100c2931*/
v2[5] = a1[2]; /*0x100c2936*/
v2[6] = a1[3]; /*0x100c293c*/
goto LABEL_8; /*0x100c293f*/
case 4: /*0x100c2913*/
*v3 = a1[1]; /*0x100c2944*/
v2[5] = a1[2]; /*0x100c2949*/
v2[6] = a1[3]; /*0x100c294f*/
v2[7] = a1[4]; /*0x100c2955*/
LABEL_8:
v4 = 0; /*0x100c2958*/
break; /*0x100c295b*/
default:
return -2; /*0x100c297e*/
}
while ( *v3 <= v2[1] ) /*0x100c2962*/
{
++v4; /*0x100c2964*/
++v3; /*0x100c2965*/
if ( v4 >= 4 ) /*0x100c296b*/
return 0; /*0x100c2971*/
}
v2[3] = 0; /*0x100c2972*/
return -2; /*0x100c28f0*/
}
