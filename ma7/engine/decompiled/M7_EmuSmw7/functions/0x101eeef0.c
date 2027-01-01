// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EEEF0
// address: 0x101eeef0
// end: 0x101eefa7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101EEEF0(int a1, int **a2)
{
int *v2; // ebx
int v3; // esi
_BYTE *v4; // edi
_DWORD *v5; // ebp
int result; // eax

v2 = *a2; /*0x101eeefa*/
v3 = *(_DWORD *)(a1 + 4); /*0x101eeefe*/
v4 = (_BYTE *)**a2; /*0x101eef02*/
v5 = a2 + 1; /*0x101eef04*/
if ( v4 == nullptr || v2[1] == 0 ) /*0x101eef10*/
return -2; /*0x101eef1b*/
if ( *v4 != 0xF0 ) /*0x101eef1f*/
return -24; /*0x101eef2a*/
result = sub_1004BA90(a1: *a2); /*0x101eef2d*/
if ( result >= 0 ) /*0x101eef34*/
{
switch ( v4[1] ) /*0x101eef3d*/
{
case 'C': /*0x101eef3d*/
result = sub_101EEE10(a1: v2, a2: a1, a3: v5); /*0x101eef8e*/
break;
case '~': /*0x101eef3d*/
result = sub_101EE350(a1: v5, a2: v2, a3: v3); /*0x101eef7c*/
break;
case '\x7F': /*0x101eef3d*/
switch ( v4[4] ) /*0x101eef4c*/
{
case 1: /*0x101eef4c*/
result = sub_101EE3B0(a1: v5, a2: v2, a3: v3); /*0x101eef70*/
break;
case 3: /*0x101eef4c*/
result = sub_101EE400(a1: v5, a2: v2, a3: v3); /*0x101eef65*/
break;
case 4: /*0x101eef4c*/
result = sub_101EE470(a1: v5, a2: v2, a3: v3); /*0x101eef5a*/
goto LABEL_18; /*0x101eef5f*/
default:
LABEL_19:
sub_102572E0(); /*0x101eef97*/
return 0; /*0x101eefa0*/
}
break;
default:
goto LABEL_19; /*0x101eef45*/
}
LABEL_18:
if ( result >= 0 ) /*0x101eef95*/
return result; /*0x101eef95*/
goto LABEL_19; /*0x101eef95*/
}
return result; /*0x101eef12*/
}
