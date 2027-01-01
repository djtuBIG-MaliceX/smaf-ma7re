// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011B190
// address: 0x1011b190
// end: 0x1011b23e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1011B190@<eax>(_DWORD **a1@<eax>, int a2)
{
int v2; // ebp
int *v3; // esi
_BYTE *v4; // edi
_DWORD *v5; // ebx
int result; // eax

v2 = *(_DWORD *)(a2 + 4); /*0x1011b196*/
v3 = *a1; /*0x1011b19a*/
v4 = (_BYTE *)**a1; /*0x1011b19d*/
v5 = a1 + 1; /*0x1011b1a1*/
if ( v4 == nullptr || v3[1] == 0 ) /*0x1011b1ab*/
return -2; /*0x1011b1b6*/
if ( *v4 != 0xF0 ) /*0x1011b1ba*/
return -24; /*0x1011b1c5*/
result = sub_1004BA90(a1: v3); /*0x1011b1c8*/
if ( result >= 0 ) /*0x1011b1cf*/
{
switch ( v4[1] ) /*0x1011b1d8*/
{
case 'C': /*0x1011b1d8*/
result = sub_1011B120(a1: v5, a2: v3, a3: a2); /*0x1011b225*/
break;
case '~': /*0x1011b1d8*/
result = sub_1011A9F0(a1: v5, a2: v3); /*0x1011b213*/
break;
case '\x7F': /*0x1011b1d8*/
switch ( v4[4] ) /*0x1011b1e7*/
{
case 1: /*0x1011b1e7*/
result = sub_1011AA50(a1: v5, a2: v3, a3: v2); /*0x1011b209*/
break;
case 3: /*0x1011b1e7*/
result = sub_100B35C0(a1: v5, a2: v3); /*0x1011b1fc*/
break;
case 4: /*0x1011b1e7*/
result = sub_101F2210(); /*0x1011b1f3*/
goto LABEL_18; /*0x1011b1f8*/
default:
LABEL_19:
sub_102572E0(); /*0x1011b22e*/
return 0; /*0x1011b237*/
}
break;
default:
goto LABEL_19; /*0x1011b1e0*/
}
LABEL_18:
if ( result >= 0 ) /*0x1011b22c*/
return result; /*0x1011b22c*/
goto LABEL_19; /*0x1011b22c*/
}
return result; /*0x1011b1ad*/
}
