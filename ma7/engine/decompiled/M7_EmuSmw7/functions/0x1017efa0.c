// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017EFA0
// address: 0x1017efa0
// end: 0x1017f057
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017EFA0(int a1, int **a2)
{
int *v2; // ebx
int v3; // esi
_BYTE *v4; // edi
_DWORD *v5; // ebp
int result; // eax

v2 = *a2; /*0x1017efaa*/
v3 = *(_DWORD *)(a1 + 4); /*0x1017efae*/
v4 = (_BYTE *)**a2; /*0x1017efb2*/
v5 = a2 + 1; /*0x1017efb4*/
if ( v4 == nullptr || v2[1] == 0 ) /*0x1017efc0*/
return -2; /*0x1017efcb*/
if ( *v4 != 0xF0 ) /*0x1017efcf*/
return -24; /*0x1017efda*/
result = sub_1004BA90(a1: *a2); /*0x1017efdd*/
if ( result >= 0 ) /*0x1017efe4*/
{
switch ( v4[1] ) /*0x1017efed*/
{
case 'C': /*0x1017efed*/
result = sub_1017EEC0(a1: v2, a2: a1, a3: v5); /*0x1017f03e*/
break;
case '~': /*0x1017efed*/
result = sub_1017E500(a1: v5, a2: v2, a3: v3); /*0x1017f02c*/
break;
case '\x7F': /*0x1017efed*/
switch ( v4[4] ) /*0x1017effc*/
{
case 1: /*0x1017effc*/
result = sub_10253BC0(); /*0x1017f020*/
break;
case 3: /*0x1017effc*/
result = sub_100479A0(a1: v5, a2: v2, a3: v3); /*0x1017f015*/
break;
case 4: /*0x1017effc*/
result = sub_1017E560(a1: v5, a2: v2, a3: v3); /*0x1017f00a*/
goto LABEL_18; /*0x1017f00f*/
default:
LABEL_19:
sub_102572E0(); /*0x1017f047*/
return 0; /*0x1017f050*/
}
break;
default:
goto LABEL_19; /*0x1017eff5*/
}
LABEL_18:
if ( result >= 0 ) /*0x1017f045*/
return result; /*0x1017f045*/
goto LABEL_19; /*0x1017f045*/
}
return result; /*0x1017efc2*/
}
