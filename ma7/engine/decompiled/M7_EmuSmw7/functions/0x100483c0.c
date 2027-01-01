// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100483C0
// address: 0x100483c0
// end: 0x10048477
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100483C0(int a1, _DWORD **a2)
{
_DWORD *v2; // ebx
int v3; // esi
_BYTE *v4; // edi
_DWORD *v5; // ebp
int result; // eax

v2 = *a2; /*0x100483ca*/
v3 = *(_DWORD *)(a1 + 4); /*0x100483ce*/
v4 = (_BYTE *)**a2; /*0x100483d2*/
v5 = a2 + 1; /*0x100483d4*/
if ( v4 == nullptr || v2[1] == 0 ) /*0x100483e0*/
return -2; /*0x100483eb*/
if ( *v4 != 0xF0 ) /*0x100483ef*/
return -24; /*0x100483fa*/
result = sub_1004BA90(); /*0x100483fd*/
if ( result >= 0 ) /*0x10048404*/
{
switch ( v4[1] ) /*0x1004840d*/
{
case 'C': /*0x1004840d*/
result = sub_100482E0(a1: v2, a2: a1, a3: v5); /*0x1004845e*/
break;
case '~': /*0x1004840d*/
result = sub_10047940(a1: v5, a2: v2, a3: v3); /*0x1004844c*/
break;
case '\x7F': /*0x1004840d*/
switch ( v4[4] ) /*0x1004841c*/
{
case 1: /*0x1004841c*/
result = sub_10253BC0(); /*0x10048440*/
break;
case 3: /*0x1004841c*/
result = sub_100479A0(a1: v5, a2: v2, a3: v3); /*0x10048435*/
break;
case 4: /*0x1004841c*/
result = sub_1017E560(); /*0x1004842a*/
goto LABEL_18; /*0x1004842f*/
default:
LABEL_19:
sub_102572E0(); /*0x10048467*/
return 0; /*0x10048470*/
}
break;
default:
goto LABEL_19; /*0x10048415*/
}
LABEL_18:
if ( result >= 0 ) /*0x10048465*/
return result; /*0x10048465*/
goto LABEL_19; /*0x10048465*/
}
return result; /*0x100483e2*/
}
