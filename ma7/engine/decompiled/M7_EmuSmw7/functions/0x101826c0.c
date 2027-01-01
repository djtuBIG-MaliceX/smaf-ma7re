// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101826C0
// address: 0x101826c0
// end: 0x1018276e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101826C0@<eax>(_DWORD **a1@<eax>, int a2)
{
int v2; // ebp
int *v3; // esi
_BYTE *v4; // edi
_DWORD *v5; // ebx
int result; // eax

v2 = *(_DWORD *)(a2 + 4); /*0x101826c6*/
v3 = *a1; /*0x101826ca*/
v4 = (_BYTE *)**a1; /*0x101826cd*/
v5 = a1 + 1; /*0x101826d1*/
if ( v4 == nullptr || v3[1] == 0 ) /*0x101826db*/
return -2; /*0x101826e6*/
if ( *v4 != 0xF0 ) /*0x101826ea*/
return -24; /*0x101826f5*/
result = sub_1004BA90(a1: v3); /*0x101826f8*/
if ( result >= 0 ) /*0x101826ff*/
{
switch ( v4[1] ) /*0x10182708*/
{
case 'C': /*0x10182708*/
result = sub_10182650(a1: v3, a2, a3: v5); /*0x10182755*/
break;
case '~': /*0x10182708*/
result = sub_10181FF0(a1: v5, a2: v3); /*0x10182743*/
break;
case '\x7F': /*0x10182708*/
switch ( v4[4] ) /*0x10182717*/
{
case 1: /*0x10182717*/
result = sub_1011AA50(a1: v5, a2: v3, a3: v2); /*0x10182739*/
break;
case 3: /*0x10182717*/
result = sub_100B35C0(a1: v5, a2: v3); /*0x1018272c*/
break;
case 4: /*0x10182717*/
result = sub_101F2210(); /*0x10182723*/
goto LABEL_18; /*0x10182728*/
default:
LABEL_19:
sub_102572E0(); /*0x1018275e*/
return 0; /*0x10182767*/
}
break;
default:
goto LABEL_19; /*0x10182710*/
}
LABEL_18:
if ( result >= 0 ) /*0x1018275c*/
return result; /*0x1018275c*/
goto LABEL_19; /*0x1018275c*/
}
return result; /*0x101826dd*/
}
