// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004BB40
// address: 0x1004bb40
// end: 0x1004bbee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1004BB40@<eax>(_DWORD **a1@<eax>, int a2)
{
int *v2; // esi
_BYTE *v3; // edi
_DWORD *v4; // ebx
int result; // eax

v2 = *a1; /*0x1004bb4a*/
v3 = (_BYTE *)**a1; /*0x1004bb4d*/
v4 = a1 + 1; /*0x1004bb51*/
if ( v3 == nullptr || v2[1] == 0 ) /*0x1004bb5b*/
return -2; /*0x1004bb66*/
if ( *v3 != 0xF0 ) /*0x1004bb6a*/
return -24; /*0x1004bb75*/
result = sub_1004BA90(a1: v2); /*0x1004bb78*/
if ( result >= 0 ) /*0x1004bb7f*/
{
switch ( v3[1] ) /*0x1004bb88*/
{
case 'C': /*0x1004bb88*/
result = sub_1004BAD0(a1: v2, a2, a3: v4); /*0x1004bbd5*/
break;
case '~': /*0x1004bb88*/
result = sub_1004B3F0(a1: v4, a2: v2); /*0x1004bbc3*/
break;
case '\x7F': /*0x1004bb88*/
switch ( v3[4] ) /*0x1004bb97*/
{
case 1: /*0x1004bb97*/
result = sub_1011AA50(); /*0x1004bbb9*/
break;
case 3: /*0x1004bb97*/
result = sub_100B35C0(); /*0x1004bbac*/
break;
case 4: /*0x1004bb97*/
result = sub_101F2210(); /*0x1004bba3*/
goto LABEL_18; /*0x1004bba8*/
default:
LABEL_19:
sub_102572E0(); /*0x1004bbde*/
return 0; /*0x1004bbe7*/
}
break;
default:
goto LABEL_19; /*0x1004bb90*/
}
LABEL_18:
if ( result >= 0 ) /*0x1004bbdc*/
return result; /*0x1004bbdc*/
goto LABEL_19; /*0x1004bbdc*/
}
return result; /*0x1004bb5d*/
}
