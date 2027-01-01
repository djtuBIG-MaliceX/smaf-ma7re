// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10117C30
// address: 0x10117c30
// end: 0x10117ce7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10117C30(int a1, int **a2)
{
int *v2; // ebx
int v3; // esi
_BYTE *v4; // edi
_DWORD *v5; // ebp
int result; // eax

v2 = *a2; /*0x10117c3a*/
v3 = *(_DWORD *)(a1 + 4); /*0x10117c3e*/
v4 = (_BYTE *)**a2; /*0x10117c42*/
v5 = a2 + 1; /*0x10117c44*/
if ( v4 == nullptr || v2[1] == 0 ) /*0x10117c50*/
return -2; /*0x10117c5b*/
if ( *v4 != 0xF0 ) /*0x10117c5f*/
return -24; /*0x10117c6a*/
result = sub_1004BA90(a1: *a2); /*0x10117c6d*/
if ( result >= 0 ) /*0x10117c74*/
{
switch ( v4[1] ) /*0x10117c7d*/
{
case 'C': /*0x10117c7d*/
result = sub_10117B50(a1: v2, a2: a1, a3: v5); /*0x10117cce*/
break;
case '~': /*0x10117c7d*/
result = sub_101171A0(a1: v5, a2: v2, a3: v3); /*0x10117cbc*/
break;
case '\x7F': /*0x10117c7d*/
switch ( v4[4] ) /*0x10117c8c*/
{
case 1: /*0x10117c8c*/
result = sub_10253BC0(); /*0x10117cb0*/
break;
case 3: /*0x10117c8c*/
result = sub_100479A0(a1: v5, a2: v2, a3: v3); /*0x10117ca5*/
break;
case 4: /*0x10117c8c*/
result = sub_1017E560(); /*0x10117c9a*/
goto LABEL_18; /*0x10117c9f*/
default:
LABEL_19:
sub_102572E0(); /*0x10117cd7*/
return 0; /*0x10117ce0*/
}
break;
default:
goto LABEL_19; /*0x10117c85*/
}
LABEL_18:
if ( result >= 0 ) /*0x10117cd5*/
return result; /*0x10117cd5*/
goto LABEL_19; /*0x10117cd5*/
}
return result; /*0x10117c52*/
}
