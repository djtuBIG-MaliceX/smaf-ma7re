// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102545C0
// address: 0x102545c0
// end: 0x10254677
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102545C0(int a1, int **a2)
{
int *v2; // ebx
int v3; // esi
_BYTE *v4; // edi
_DWORD *v5; // ebp
int result; // eax

v2 = *a2; /*0x102545ca*/
v3 = *(_DWORD *)(a1 + 4); /*0x102545ce*/
v4 = (_BYTE *)**a2; /*0x102545d2*/
v5 = a2 + 1; /*0x102545d4*/
if ( v4 == nullptr || v2[1] == 0 ) /*0x102545e0*/
return -2; /*0x102545eb*/
if ( *v4 != 0xF0 ) /*0x102545ef*/
return -24; /*0x102545fa*/
result = sub_1004BA90(a1: *a2); /*0x102545fd*/
if ( result >= 0 ) /*0x10254604*/
{
switch ( v4[1] ) /*0x1025460d*/
{
case 'C': /*0x1025460d*/
result = sub_102544E0(a1: v2, a2: a1, a3: v5); /*0x1025465e*/
break;
case '~': /*0x1025460d*/
result = sub_10253B60(a1: v5, a2: v2, a3: v3); /*0x1025464c*/
break;
case '\x7F': /*0x1025460d*/
switch ( v4[4] ) /*0x1025461c*/
{
case 1: /*0x1025461c*/
result = sub_10253BC0(a1: v5, a2: v2, a3: v3); /*0x10254640*/
break;
case 3: /*0x1025461c*/
result = sub_100479A0(a1: v5, a2: v2, a3: v3); /*0x10254635*/
break;
case 4: /*0x1025461c*/
result = sub_1017E560(a1: v5, a2: v2, a3: v3); /*0x1025462a*/
goto LABEL_18; /*0x1025462f*/
default:
LABEL_19:
sub_102572E0(); /*0x10254667*/
return 0; /*0x10254670*/
}
break;
default:
goto LABEL_19; /*0x10254615*/
}
LABEL_18:
if ( result >= 0 ) /*0x10254665*/
return result; /*0x10254665*/
goto LABEL_19; /*0x10254665*/
}
return result; /*0x102545e2*/
}
