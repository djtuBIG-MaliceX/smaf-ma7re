// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B0730
// address: 0x100b0730
// end: 0x100b07e7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B0730(int a1, int **a2)
{
int *v2; // ebx
int v3; // esi
_BYTE *v4; // edi
_DWORD *v5; // ebp
int result; // eax

v2 = *a2; /*0x100b073a*/
v3 = *(_DWORD *)(a1 + 4); /*0x100b073e*/
v4 = (_BYTE *)**a2; /*0x100b0742*/
v5 = a2 + 1; /*0x100b0744*/
if ( v4 == nullptr || v2[1] == 0 ) /*0x100b0750*/
return -2; /*0x100b075b*/
if ( *v4 != 0xF0 ) /*0x100b075f*/
return -24; /*0x100b076a*/
result = sub_1004BA90(a1: *a2); /*0x100b076d*/
if ( result >= 0 ) /*0x100b0774*/
{
switch ( v4[1] ) /*0x100b077d*/
{
case 'C': /*0x100b077d*/
result = sub_100B0650(a1: v2, a2: a1, a3: v5); /*0x100b07ce*/
break;
case '~': /*0x100b077d*/
result = sub_100AFCE0(a1: v5, a2: v2, a3: v3); /*0x100b07bc*/
break;
case '\x7F': /*0x100b077d*/
switch ( v4[4] ) /*0x100b078c*/
{
case 1: /*0x100b078c*/
result = sub_10253BC0(); /*0x100b07b0*/
break;
case 3: /*0x100b078c*/
result = sub_100479A0(a1: v5, a2: v2, a3: v3); /*0x100b07a5*/
break;
case 4: /*0x100b078c*/
result = sub_1017E560(); /*0x100b079a*/
goto LABEL_18; /*0x100b079f*/
default:
LABEL_19:
sub_102572E0(); /*0x100b07d7*/
return 0; /*0x100b07e0*/
}
break;
default:
goto LABEL_19; /*0x100b0785*/
}
LABEL_18:
if ( result >= 0 ) /*0x100b07d5*/
return result; /*0x100b07d5*/
goto LABEL_19; /*0x100b07d5*/
}
return result; /*0x100b0752*/
}
