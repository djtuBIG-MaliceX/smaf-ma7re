// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10257ED0
// address: 0x10257ed0
// end: 0x10257f7e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10257ED0@<eax>(_DWORD **a1@<eax>, int a2)
{
int v2; // ebp
int *v3; // esi
_BYTE *v4; // edi
_DWORD *v5; // ebx
int result; // eax

v2 = *(_DWORD *)(a2 + 4); /*0x10257ed6*/
v3 = *a1; /*0x10257eda*/
v4 = (_BYTE *)**a1; /*0x10257edd*/
v5 = a1 + 1; /*0x10257ee1*/
if ( v4 == nullptr || v3[1] == 0 ) /*0x10257eeb*/
return -2; /*0x10257ef6*/
if ( *v4 != 0xF0 ) /*0x10257efa*/
return -24; /*0x10257f05*/
result = sub_1004BA90(a1: v3); /*0x10257f08*/
if ( result >= 0 ) /*0x10257f0f*/
{
switch ( v4[1] ) /*0x10257f18*/
{
case 'C': /*0x10257f18*/
result = sub_10257E60(a1: v5, a2: v3, a3: a2); /*0x10257f65*/
break;
case '~': /*0x10257f18*/
result = sub_10257740(a1: v5, a2: v3, a3: v2); /*0x10257f53*/
break;
case '\x7F': /*0x10257f18*/
switch ( v4[4] ) /*0x10257f27*/
{
case 1: /*0x10257f27*/
result = sub_1011AA50(a1: v5, a2: v3, a3: v2); /*0x10257f49*/
break;
case 3: /*0x10257f27*/
result = sub_100B35C0(a1: v5, a2: v3); /*0x10257f3c*/
break;
case 4: /*0x10257f27*/
result = sub_101F2210(a1: v5, a2: v3); /*0x10257f33*/
goto LABEL_18; /*0x10257f38*/
default:
LABEL_19:
sub_102572E0(result: v5, a2: 0); /*0x10257f6e*/
return 0; /*0x10257f77*/
}
break;
default:
goto LABEL_19; /*0x10257f20*/
}
LABEL_18:
if ( result >= 0 ) /*0x10257f6c*/
return result; /*0x10257f6c*/
goto LABEL_19; /*0x10257f6c*/
}
return result; /*0x10257eed*/
}
