// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201610
// address: 0x10201610
// end: 0x10201699
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10201610(_DWORD *a1)
{
int v1; // ecx
unsigned int v2; // edx
_DWORD *v4; // eax
unsigned int v5; // esi
unsigned int v6; // esi

v1 = *a1 & 0x7FFFFFFF; /*0x1020161e*/
v2 = *a1 & 0x80000000; /*0x10201624*/
switch ( v1 ) /*0x1020162b*/
{
case 0: /*0x1020162b*/
v4 = (_DWORD *)dword_10A70F88; /*0x10201664*/
*(_DWORD *)(dword_10A70F88 + 48) = -1; /*0x10201669*/
break;
case 1: /*0x1020162b*/
v4 = (_DWORD *)dword_10A70F88; /*0x10201652*/
v6 = a1[1]; /*0x10201657*/
if ( v6 > *(_DWORD *)(dword_10A70F88 + 60) ) /*0x1020165d*/
return -2; /*0x1020165d*/
*(_DWORD *)(dword_10A70F88 + 48) = v6; /*0x1020165f*/
break;
case 2: /*0x1020162b*/
v4 = (_DWORD *)dword_10A70F88; /*0x1020163a*/
v5 = a1[1]; /*0x1020163f*/
if ( v5 <= *(_DWORD *)(dword_10A70F88 + 60) ) /*0x10201645*/
{
*(_DWORD *)(dword_10A70F88 + 48) = v5; /*0x1020164a*/
v4[11] = v2 | 1; /*0x1020164d*/
goto LABEL_11; /*0x10201650*/
}
return -2; /*0x10201645*/
default:
return -2; /*0x10201639*/
}
v4[11] = 0; /*0x10201670*/
LABEL_11:
v4[9] = v1; /*0x10201677*/
v4[10] = v1; /*0x1020167a*/
if ( v4[16] == 1 ) /*0x10201681*/
return sub_10211550(a1: v4[12], a2: v4[11]); /*0x1020168b*/
else
return 0; /*0x10201695*/
}
