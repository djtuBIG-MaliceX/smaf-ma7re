// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10153230
// address: 0x10153230
// end: 0x1015339b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10153230(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
{
CWnd *v3; // ecx
bool v5; // zf
unsigned int v6; // eax
int v7; // eax
int v8; // esi
CWnd *v9; // ecx
int v10; // esi

sub_10027E70(); /*0x10153230*/
if ( byte_1077F9C8 == 0 ) /*0x1015323c*/
goto LABEL_2; /*0x1015323c*/
if ( dword_1077F9CC != (CWnd *)2 ) /*0x10153250*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x10153252*/
return -1; /*0x1015325a*/
}
if ( a1 != 1 ) /*0x10153262*/
goto LABEL_35; /*0x10153262*/
if ( sub_100E4E80(a1: a2, a2: dword_1077FD58) != 0 ) /*0x1015328b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x1015323e*/
return -8; /*0x10153248*/
}
if ( sub_1014C320(a1: (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))a2, a2: 3) != 0 ) /*0x101532a9*/
goto LABEL_35; /*0x101532a9*/
v3 = a3; /*0x101532b1*/
if ( (unsigned int)a2 > 0x10100500 ) /*0x101532b5*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x101532eb*/
{
v5 = a2 == (int (__cdecl *)(int, int))286326904; /*0x101532ff*/
}
else
{
if ( a2 == (int (__cdecl *)(int, int))286326864 || (char *)a2 == (char *)sub_10100800 ) /*0x101532f5*/
goto LABEL_24; /*0x101532f5*/
v5 = a2 == (int (__cdecl *)(int, int))286326827; /*0x101532f7*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x101532b7*/
goto LABEL_24; /*0x101532b7*/
if ( (unsigned int)a2 > 0x100006 ) /*0x101532bf*/
{
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x101532db*/
goto LABEL_24; /*0x101532db*/
v5 = a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1); /*0x101532dd*/
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x101532c1*/
{
v10 = dword_1077FD58; /*0x1015337e*/
CWnd::UnlockRenderTarget(this: a3); /*0x10153384*/
return v10; /*0x1015338e*/
}
if ( a2 == (int (__cdecl *)(int, int))128 ) /*0x101532ce*/
goto LABEL_24; /*0x101532ce*/
v5 = a2 == (int (__cdecl *)(int, int))164; /*0x101532d0*/
}
}
if ( v5 || a3 != nullptr ) /*0x10153309*/
{
LABEL_24:
if ( a2 != (int (__cdecl *)(int, int))286326836 ) /*0x10153327*/
{
v6 = (unsigned int)a2; /*0x10153329*/
LABEL_32:
v8 = sub_1014BE00(a1: v6, a2: 1, a3: 3, a4: (unsigned __int8 *)a3); /*0x10153351*/
CWnd::UnlockRenderTarget(this: v9); /*0x10153363*/
return v8; /*0x1015336d*/
}
v7 = *(_DWORD *)a3; /*0x1015332d*/
if ( *(int *)a3 >= -1 && v7 != 0 && v7 <= 255 ) /*0x1015333d*/
{
if ( v7 == -1 ) /*0x10153342*/
v7 = 0; /*0x10153344*/
dword_1077FD68 = v7; /*0x10153346*/
v6 = 286326836; /*0x1015334c*/
goto LABEL_32; /*0x1015334c*/
}
}
LABEL_35:
CWnd::UnlockRenderTarget(this: v3); /*0x1015338f*/
return -2; /*0x10153248*/
}
