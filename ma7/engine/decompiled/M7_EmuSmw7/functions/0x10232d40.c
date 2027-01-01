// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10232D40
// address: 0x10232d40
// end: 0x10232f03
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10232D40@<eax>(__int16 a1@<ax>, int a2@<ecx>, _DWORD *a3@<edi>)
{
int v3; // ecx
int v4; // edx
int v6; // ebx
int v7; // eax
int v8; // eax
int v9; // eax
int v10; // ecx
CWnd *v11; // eax
int v12; // esi
int v13; // ebp
int (__stdcall *v14)(); // eax
int v15; // ecx
CWnd *v16; // eax

v3 = (unsigned __int8)a1; /*0x10232d43*/
v4 = HIBYTE(a1); /*0x10232d4c*/
if ( (unsigned __int8)a1 >= 4u ) /*0x10232d4f*/
return -2; /*0x10232d57*/
v6 = 1; /*0x10232d5d*/
switch ( HIBYTE(a1) ) /*0x10232d68*/
{
case 0: /*0x10232d68*/
case 1: /*0x10232d68*/
if ( a3 == nullptr ) /*0x10232d71*/
return -2; /*0x10232d71*/
v7 = a3[1]; /*0x10232d77*/
if ( v7 == 2 || v7 == 3 || v7 == 4 || v7 == 5 || v7 == 6 || v7 == 9 ) /*0x10232daa*/
goto LABEL_34; /*0x10232daa*/
return -2; /*0x10232db8*/
case 2: /*0x10232d68*/
if ( a3 == nullptr ) /*0x10232dbb*/
return -2; /*0x10232dbb*/
v8 = a3[1]; /*0x10232dbd*/
if ( v8 == 1 || v8 == 7 ) /*0x10232dc8*/
goto LABEL_34; /*0x10232dc8*/
return -2; /*0x10232dd2*/
case 3: /*0x10232d68*/
if ( a3 == nullptr ) /*0x10232dd5*/
return -2; /*0x10232dd5*/
if ( a3[1] == 8 && (_BYTE)a1 == 0 ) /*0x10232ddf*/
goto LABEL_34; /*0x10232ddf*/
return -2; /*0x10232de9*/
case 8: /*0x10232d68*/
if ( *(_DWORD *)(dword_10A75C50 + 8) == 35 ) /*0x10232e30*/
goto LABEL_33; /*0x10232e30*/
return -24; /*0x10232e3a*/
case 9: /*0x10232d68*/
if ( a3 != nullptr ) /*0x10232dec*/
{
v9 = a3[1]; /*0x10232dee*/
if ( v9 == 1 || v9 == 2 || v9 == 3 || v9 == 4 || v9 == 5 || v9 == 6 || v9 == 7 || v9 == 8 || v9 == 9 ) /*0x10232e1c*/
goto LABEL_34; /*0x10232e1c*/
}
return -2; /*0x10232e1c*/
default:
LABEL_33:
v6 = 0; /*0x10232e3b*/
LABEL_34:
v10 = (unsigned __int8)byte_10698120[4 * v4 + v3]; /*0x10232e3d*/
if ( v10 == 255 ) /*0x10232e4b*/
return -2; /*0x10232e26*/
v11 = dword_10A8CC74; /*0x10232e4d*/
v12 = 140 * v10; /*0x10232e54*/
v13 = 0; /*0x10232e5b*/
*(_DWORD *)((char *)dword_10A8CC74 + v12 + 84) = 0; /*0x10232e60*/
*(_DWORD *)((char *)v11 + v12 + 88) = 0; /*0x10232e64*/
if ( v6 != 1 ) /*0x10232e68*/
{
*(_DWORD *)((char *)v11 + v12 + 64) = 0; /*0x10232ef1*/
*(_DWORD *)((char *)v11 + v12) = 1; /*0x10232ef5*/
return v13; /*0x10232efc*/
}
v14 = off_10699818[10 * a3[1]]; /*0x10232e74*/
if ( v14 == nullptr ) /*0x10232e7d*/
return -24; /*0x10232ef0*/
v13 = v14(); /*0x10232e8a*/
if ( v13 < 0 ) /*0x10232e91*/
return v13; /*0x10232e91*/
if ( off_10699830[10 * a3[1]]() >= 0 ) /*0x10232eaf*/
v15 = a2; /*0x10232eb5*/
else
v15 = 0; /*0x10232eb1*/
v16 = dword_10A8CC74; /*0x10232eb9*/
*(_DWORD *)((char *)dword_10A8CC74 + v12 + 64) = v15; /*0x10232ebe*/
*(_DWORD *)((char *)v16 + v12) = 1; /*0x10232ec2*/
*(_DWORD *)((char *)v16 + v12 + 4) = a3[1]; /*0x10232ecc*/
*(_DWORD *)((char *)v16 + v12 + 84) = a3[2]; /*0x10232ed3*/
*(_DWORD *)((char *)v16 + v12 + 88) = a3[3]; /*0x10232eda*/
return v13; /*0x10232d57*/
}
}
