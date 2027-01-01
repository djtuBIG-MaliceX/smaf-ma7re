// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EBBB0
// address: 0x100ebbb0
// end: 0x100ebd1b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EBBB0(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
{
CWnd *v3; // ecx
bool v5; // zf
int v6; // eax
CWnd *v7; // ecx
int v8; // eax
int v9; // esi
int v10; // esi

sub_10027E70(); /*0x100ebbb0*/
if ( byte_107776F0 == 0 ) /*0x100ebbbc*/
goto LABEL_2; /*0x100ebbbc*/
if ( dword_107776F4 != (CWnd *)2 ) /*0x100ebbd0*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100ebbd2*/
return -1; /*0x100ebbda*/
}
if ( a1 != 1 ) /*0x100ebbe2*/
goto LABEL_35; /*0x100ebbe2*/
if ( sub_100E4E80(a1: a2, a2: dword_10777A80) != 0 ) /*0x100ebc0b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x100ebbbe*/
return -8; /*0x100ebbc8*/
}
if ( sub_1014C320(a1: 3) != 0 ) /*0x100ebc29*/
goto LABEL_35; /*0x100ebc29*/
v3 = a3; /*0x100ebc31*/
if ( (unsigned int)a2 > 0x10100500 ) /*0x100ebc35*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x100ebc6b*/
{
v5 = a2 == (int (__cdecl *)(int, int))286326904; /*0x100ebc7f*/
}
else
{
if ( a2 == (int (__cdecl *)(int, int))286326864 || a2 == sub_10100800 ) /*0x100ebc75*/
goto LABEL_24; /*0x100ebc75*/
v5 = a2 == (int (__cdecl *)(int, int))286326827; /*0x100ebc77*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x100ebc37*/
goto LABEL_24; /*0x100ebc37*/
if ( (unsigned int)a2 > 0x100006 ) /*0x100ebc3f*/
{
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x100ebc5b*/
goto LABEL_24; /*0x100ebc5b*/
v5 = a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1); /*0x100ebc5d*/
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x100ebc41*/
{
v10 = dword_10777A80; /*0x100ebcfe*/
CWnd::UnlockRenderTarget(this: a3); /*0x100ebd04*/
return v10; /*0x100ebd0e*/
}
if ( a2 == (int (__cdecl *)(int, int))128 ) /*0x100ebc4e*/
goto LABEL_24; /*0x100ebc4e*/
v5 = a2 == (int (__cdecl *)(int, int))164; /*0x100ebc50*/
}
}
if ( v5 || a3 != nullptr ) /*0x100ebc89*/
{
LABEL_24:
if ( a2 != (int (__cdecl *)(int, int))286326836 ) /*0x100ebca7*/
{
v6 = sub_100E48C0(a1: 3, a2: 1, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x100ebcab*/
LABEL_32:
v9 = v6; /*0x100ebcde*/
CWnd::UnlockRenderTarget(this: v7); /*0x100ebce3*/
return v9; /*0x100ebced*/
}
v8 = *(_DWORD *)a3; /*0x100ebcad*/
if ( *(int *)a3 >= -1 && v8 != 0 && v8 <= 255 ) /*0x100ebcbd*/
{
if ( v8 == -1 ) /*0x100ebcc2*/
v8 = 0; /*0x100ebcc4*/
dword_10777A90 = v8; /*0x100ebcc7*/
v6 = sub_100E48C0(a1: 3, a2: 1, a3: 0x11110034u, a4: (unsigned __int8 *)a3); /*0x100ebcd9*/
goto LABEL_32; /*0x100ebcd9*/
}
}
LABEL_35:
CWnd::UnlockRenderTarget(this: v3); /*0x100ebd0f*/
return -2; /*0x100ebbc8*/
}
