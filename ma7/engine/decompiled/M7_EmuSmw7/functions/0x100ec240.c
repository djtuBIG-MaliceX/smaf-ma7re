// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EC240
// address: 0x100ec240
// end: 0x100ec430
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EC240(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
{
CWnd *v3; // ecx
bool v5; // zf
int v6; // esi
CWnd *v7; // ecx
int v8; // eax
CWnd *v9; // ecx
int v10; // esi
int v11; // esi
int v12; // esi
int v13; // esi
int v14; // eax
int v15; // [esp+0h] [ebp-4h] BYREF

v15 = 0; /*0x100ec241*/
sub_10027E70(); /*0x100ec248*/
if ( byte_107776F0 == 0 ) /*0x100ec254*/
goto LABEL_2; /*0x100ec254*/
if ( a1 != 1 ) /*0x100ec269*/
goto LABEL_43; /*0x100ec269*/
if ( sub_100E4E80(a1: a2, a2: dword_10777AC0) != 0 ) /*0x100ec293*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x100ec256*/
return -8; /*0x100ec261*/
}
if ( sub_1014C320(a1: 9) != 0 ) /*0x100ec2b2*/
goto LABEL_43; /*0x100ec2b2*/
v3 = a3; /*0x100ec2ba*/
if ( (char *)a2 > (char *)((char *)&loc_101004FC + 4) ) /*0x100ec2be*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x100ec2f0*/
{
v5 = a2 == (int (__cdecl *)(int, int))286326904; /*0x100ec304*/
goto LABEL_19; /*0x100ec304*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && a2 != sub_10100800 ) /*0x100ec2fa*/
{
v5 = a2 == (int (__cdecl *)(int, int))286326827; /*0x100ec2fc*/
goto LABEL_19; /*0x100ec302*/
}
goto LABEL_22; /*0x100ec2fa*/
}
if ( (char *)a2 == (char *)((char *)&loc_101004FC + 4) ) /*0x100ec2c0*/
goto LABEL_22; /*0x100ec2c0*/
if ( (unsigned int)a2 <= 0x100006 ) /*0x100ec2c8*/
{
if ( a2 != (int (__cdecl *)(int, int))1048582 && a2 != (int (__cdecl *)(int, int))128 ) /*0x100ec2d3*/
{
v5 = a2 == (int (__cdecl *)(int, int))164; /*0x100ec2d5*/
goto LABEL_19; /*0x100ec2d8*/
}
LABEL_22:
if ( (unsigned int)a2 <= 0x100006 ) /*0x100ec325*/
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x100ec327*/
{
v10 = dword_10777AC0; /*0x100ec37d*/
CWnd::UnlockRenderTarget(this: a3); /*0x100ec383*/
return v10; /*0x100ec38e*/
}
if ( a2 == (int (__cdecl *)(int, int))129 ) /*0x100ec330*/
{
dword_10777AD8 = *(_DWORD *)a3 >> 31; /*0x100ec370*/
v8 = sub_100E48C0(a1: 9, a2: 1, a3: 0x81u, a4: (unsigned __int8 *)a3); /*0x100ec37b*/
LABEL_32:
v11 = v8; /*0x100ec3ab*/
CWnd::UnlockRenderTarget(this: v9); /*0x100ec3b0*/
return v11; /*0x100ec3bb*/
}
if ( a2 == (int (__cdecl *)(int, int))164 ) /*0x100ec335*/
{
v6 = sub_100E48C0(a1: 9, a2: 1, a3: 0xA4u, a4: (unsigned __int8 *)a3); /*0x100ec349*/
dword_10777AD4 = dword_10777AD8; /*0x100ec354*/
CWnd::UnlockRenderTarget(this: v7); /*0x100ec35a*/
return v6; /*0x100ec365*/
}
LABEL_31:
v8 = sub_100E48C0(a1: 9, a2: 1, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x100ec39d*/
goto LABEL_32; /*0x100ec3a6*/
}
if ( a2 == (int (__cdecl *)(int, int))286326836 ) /*0x100ec396*/
{
v14 = *(_DWORD *)a3; /*0x100ec3eb*/
if ( *(int *)a3 >= -1 && v14 != 0 && v14 <= 255 ) /*0x100ec3fb*/
{
if ( v14 == -1 ) /*0x100ec400*/
v14 = 0; /*0x100ec402*/
dword_10777AD0 = v14; /*0x100ec405*/
v8 = sub_100E48C0(a1: 9, a2: 1, a3: 0x11110034u, a4: (unsigned __int8 *)a3); /*0x100ec410*/
goto LABEL_32; /*0x100ec410*/
}
v12 = -2; /*0x100ec412*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326864 ) /*0x100ec39b*/
goto LABEL_31; /*0x100ec39b*/
v12 = sub_100FD080(a1: 768, a2: 80, a3: 0, a4: (int)&v15); /*0x100ec3d2*/
if ( v12 >= 0 ) /*0x100ec3d9*/
{
v13 = v15; /*0x100ec3db*/
CWnd::UnlockRenderTarget(this: v3); /*0x100ec3df*/
return v13; /*0x100ec3ea*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x100ec417*/
return v12; /*0x100ec422*/
}
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x100ec2e0*/
goto LABEL_22; /*0x100ec2e0*/
v5 = (char *)a2 == (char *)((char *)&loc_10100004 + 1); /*0x100ec2e2*/
LABEL_19:
if ( v5 || a3 != nullptr ) /*0x100ec30e*/
goto LABEL_22; /*0x100ec30e*/
LABEL_43:
CWnd::UnlockRenderTarget(this: v3); /*0x100ec423*/
return -2; /*0x100ec261*/
}
