// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BA290
// address: 0x101ba290
// end: 0x101ba3fb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BA290(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
{
CWnd *v3; // ecx
bool v5; // zf
int v6; // eax
CWnd *v7; // ecx
int v8; // eax
int v9; // esi
int v10; // esi

sub_10027E70(); /*0x101ba290*/
if ( byte_10787CA0 == 0 ) /*0x101ba29c*/
goto LABEL_2; /*0x101ba29c*/
if ( dword_10787CA4 != (CWnd *)2 ) /*0x101ba2b0*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x101ba2b2*/
return -1; /*0x101ba2ba*/
}
if ( a1 != 1 ) /*0x101ba2c2*/
goto LABEL_35; /*0x101ba2c2*/
if ( sub_100E4E80(a1: a2, a2: dword_10788030) != 0 ) /*0x101ba2eb*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x101ba29e*/
return -8; /*0x101ba2a8*/
}
if ( sub_1014C320(a1: (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))a2, a2: 3) != 0 ) /*0x101ba309*/
goto LABEL_35; /*0x101ba309*/
v3 = a3; /*0x101ba311*/
if ( (unsigned int)a2 > 0x10100500 ) /*0x101ba315*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x101ba34b*/
{
v5 = a2 == (int (__cdecl *)(int, int))286326904; /*0x101ba35f*/
}
else
{
if ( a2 == (int (__cdecl *)(int, int))286326864 || (char *)a2 == (char *)sub_10100800 ) /*0x101ba355*/
goto LABEL_24; /*0x101ba355*/
v5 = a2 == (int (__cdecl *)(int, int))286326827; /*0x101ba357*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x101ba317*/
goto LABEL_24; /*0x101ba317*/
if ( (unsigned int)a2 > 0x100006 ) /*0x101ba31f*/
{
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x101ba33b*/
goto LABEL_24; /*0x101ba33b*/
v5 = a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1); /*0x101ba33d*/
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x101ba321*/
{
v10 = dword_10788030; /*0x101ba3de*/
CWnd::UnlockRenderTarget(this: a3); /*0x101ba3e4*/
return v10; /*0x101ba3ee*/
}
if ( a2 == (int (__cdecl *)(int, int))128 ) /*0x101ba32e*/
goto LABEL_24; /*0x101ba32e*/
v5 = a2 == (int (__cdecl *)(int, int))164; /*0x101ba330*/
}
}
if ( v5 || a3 != nullptr ) /*0x101ba369*/
{
LABEL_24:
if ( a2 != (int (__cdecl *)(int, int))286326836 ) /*0x101ba387*/
{
v6 = sub_101B3160(a1: 3, a2: 1, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x101ba38b*/
LABEL_32:
v9 = v6; /*0x101ba3be*/
CWnd::UnlockRenderTarget(this: v7); /*0x101ba3c3*/
return v9; /*0x101ba3cd*/
}
v8 = *(_DWORD *)a3; /*0x101ba38d*/
if ( *(int *)a3 >= -1 && v8 != 0 && v8 <= 255 ) /*0x101ba39d*/
{
if ( v8 == -1 ) /*0x101ba3a2*/
v8 = 0; /*0x101ba3a4*/
dword_10788040 = v8; /*0x101ba3a7*/
v6 = sub_101B3160(a1: 3, a2: 1, a3: 0x11110034u, a4: (unsigned __int8 *)a3); /*0x101ba3b9*/
goto LABEL_32; /*0x101ba3b9*/
}
}
LABEL_35:
CWnd::UnlockRenderTarget(this: v3); /*0x101ba3ef*/
return -2; /*0x101ba2a8*/
}
