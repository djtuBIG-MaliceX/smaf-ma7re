// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C2830
// address: 0x100c2830
// end: 0x100c28b9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C2830(_DWORD *a1)
{
int v1; // ecx
unsigned int v2; // edx
_DWORD *v4; // eax
unsigned int v5; // esi
unsigned int v6; // esi

v1 = *a1 & 0x7FFFFFFF; /*0x100c283e*/
v2 = *a1 & 0x80000000; /*0x100c2844*/
switch ( v1 ) /*0x100c284b*/
{
case 0: /*0x100c284b*/
v4 = (_DWORD *)dword_10996198; /*0x100c2884*/
*(_DWORD *)(dword_10996198 + 48) = -1; /*0x100c2889*/
break;
case 1: /*0x100c284b*/
v4 = (_DWORD *)dword_10996198; /*0x100c2872*/
v6 = a1[1]; /*0x100c2877*/
if ( v6 > *(_DWORD *)(dword_10996198 + 60) ) /*0x100c287d*/
return -2; /*0x100c287d*/
*(_DWORD *)(dword_10996198 + 48) = v6; /*0x100c287f*/
break;
case 2: /*0x100c284b*/
v4 = (_DWORD *)dword_10996198; /*0x100c285a*/
v5 = a1[1]; /*0x100c285f*/
if ( v5 <= *(_DWORD *)(dword_10996198 + 60) ) /*0x100c2865*/
{
*(_DWORD *)(dword_10996198 + 48) = v5; /*0x100c286a*/
v4[11] = v2 | 1; /*0x100c286d*/
goto LABEL_11; /*0x100c2870*/
}
return -2; /*0x100c2865*/
default:
return -2; /*0x100c2859*/
}
v4[11] = 0; /*0x100c2890*/
LABEL_11:
v4[9] = v1; /*0x100c2897*/
v4[10] = v1; /*0x100c289a*/
if ( v4[16] == 1 ) /*0x100c28a1*/
return sub_100D2410(a1: v4[12], a2: v4[11]); /*0x100c28ab*/
else
return 0; /*0x100c28b5*/
}
