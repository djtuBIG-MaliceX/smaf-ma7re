// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10129BE0
// address: 0x10129be0
// end: 0x10129c69
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10129BE0(_DWORD *a1)
{
int v1; // ecx
unsigned int v2; // edx
_DWORD *v4; // eax
unsigned int v5; // esi
unsigned int v6; // esi

v1 = *a1 & 0x7FFFFFFF; /*0x10129bee*/
v2 = *a1 & 0x80000000; /*0x10129bf4*/
switch ( v1 ) /*0x10129bfb*/
{
case 0: /*0x10129bfb*/
v4 = (_DWORD *)dword_109D6400; /*0x10129c34*/
*(_DWORD *)(dword_109D6400 + 48) = -1; /*0x10129c39*/
break;
case 1: /*0x10129bfb*/
v4 = (_DWORD *)dword_109D6400; /*0x10129c22*/
v6 = a1[1]; /*0x10129c27*/
if ( v6 > *(_DWORD *)(dword_109D6400 + 60) ) /*0x10129c2d*/
return -2; /*0x10129c2d*/
*(_DWORD *)(dword_109D6400 + 48) = v6; /*0x10129c2f*/
break;
case 2: /*0x10129bfb*/
v4 = (_DWORD *)dword_109D6400; /*0x10129c0a*/
v5 = a1[1]; /*0x10129c0f*/
if ( v5 <= *(_DWORD *)(dword_109D6400 + 60) ) /*0x10129c15*/
{
*(_DWORD *)(dword_109D6400 + 48) = v5; /*0x10129c1a*/
v4[11] = v2 | 1; /*0x10129c1d*/
goto LABEL_11; /*0x10129c20*/
}
return -2; /*0x10129c15*/
default:
return -2; /*0x10129c09*/
}
v4[11] = 0; /*0x10129c40*/
LABEL_11:
v4[9] = v1; /*0x10129c47*/
v4[10] = v1; /*0x10129c4a*/
if ( v4[16] == 1 ) /*0x10129c51*/
return sub_10139A40(a1: v4[12], a2: v4[11]); /*0x10129c5b*/
else
return 0; /*0x10129c65*/
}
