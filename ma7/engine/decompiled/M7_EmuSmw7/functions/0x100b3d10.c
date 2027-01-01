// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B3D10
// address: 0x100b3d10
// end: 0x100b3dbe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B3D10@<eax>(_DWORD **a1@<eax>, int a2)
{
int *v2; // esi
_BYTE *v3; // edi
_DWORD *v4; // ebx
int result; // eax

v2 = *a1; /*0x100b3d1a*/
v3 = (_BYTE *)**a1; /*0x100b3d1d*/
v4 = a1 + 1; /*0x100b3d21*/
if ( v3 == nullptr || v2[1] == 0 ) /*0x100b3d2b*/
return -2; /*0x100b3d36*/
if ( *v3 != 0xF0 ) /*0x100b3d3a*/
return -24; /*0x100b3d45*/
result = sub_1004BA90(a1: v2); /*0x100b3d48*/
if ( result >= 0 ) /*0x100b3d4f*/
{
switch ( v3[1] ) /*0x100b3d58*/
{
case 'C': /*0x100b3d58*/
result = sub_100B3CA0(a1: v4, a2: v2, a3: a2); /*0x100b3da5*/
break;
case '~': /*0x100b3d58*/
result = sub_100B3560(a1: v4, a2: v2); /*0x100b3d93*/
break;
case '\x7F': /*0x100b3d58*/
switch ( v3[4] ) /*0x100b3d67*/
{
case 1: /*0x100b3d67*/
result = sub_1011AA50(); /*0x100b3d89*/
break;
case 3: /*0x100b3d67*/
result = sub_100B35C0(a1: v4, a2: v2); /*0x100b3d7c*/
break;
case 4: /*0x100b3d67*/
result = sub_101F2210(); /*0x100b3d73*/
goto LABEL_18; /*0x100b3d78*/
default:
LABEL_19:
sub_102572E0(); /*0x100b3dae*/
return 0; /*0x100b3db7*/
}
break;
default:
goto LABEL_19; /*0x100b3d60*/
}
LABEL_18:
if ( result >= 0 ) /*0x100b3dac*/
return result; /*0x100b3dac*/
goto LABEL_19; /*0x100b3dac*/
}
return result; /*0x100b3d2d*/
}
