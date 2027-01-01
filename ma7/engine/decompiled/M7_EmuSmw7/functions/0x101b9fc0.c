// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B9FC0
// address: 0x101b9fc0
// end: 0x101ba111
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B9FC0(CWnd *a1, int a2, CWnd *a3)
{
int v3; // ebp
CWnd *v4; // ecx
int v6; // eax
CWnd *v7; // ecx
int v8; // esi
int v9; // eax
int v10; // [esp-10h] [ebp-28h]
int v11; // [esp+8h] [ebp-10h] BYREF
int v12; // [esp+Ch] [ebp-Ch]
CWnd *v13; // [esp+10h] [ebp-8h]
int v14; // [esp+14h] [ebp-4h]

v3 = 0; /*0x101b9fc7*/
v11 = 0; /*0x101b9fc9*/
v12 = 0; /*0x101b9fcd*/
v13 = nullptr; /*0x101b9fd1*/
v14 = 0; /*0x101b9fd5*/
sub_10027E70(); /*0x101b9fd9*/
if ( byte_10787CA0 != 0 )
{
if ( dword_10787CA4 == (CWnd *)2 )
{
if ( a1 != nullptr && (LOBYTE(v4) = (_BYTE)a3, (unsigned __int8)a3 < 2u) )
{
if ( HIBYTE(dword_10787CBC) >= 4u ) /*0x101ba036*/
goto LABEL_9; /*0x101ba036*/
v6 = 0; /*0x101ba04f*/
if ( dword_10788030 == 0 ) /*0x101ba053*/
{
v3 = 1; /*0x101ba055*/
v6 = 1; /*0x101ba05a*/
}
if ( v6 == 1 )
{
v13 = a1; /*0x101ba082*/
v10 = dword_105C9DBC[v3]; /*0x101ba092*/
v11 = (_BYTE)a3 != 0 ? 0 : 2;
v12 = 7; /*0x101ba097*/
v14 = a2; /*0x101ba09f*/
v8 = sub_101CB8C0(a1: v10, a2: (int)&v11); /*0x101ba0a8*/
if ( v8 >= 0 ) /*0x101ba0af*/
{
v8 = sub_101B2EE0(a1: 3, a2: dword_105C9DBC[v3]); /*0x101ba0c2*/
if ( v8 >= 0 ) /*0x101ba0c6*/
{
v7 = a1; /*0x101ba0c8*/
v9 = 7 * v3; /*0x101ba0ce*/
dword_1078801C[v9] = (int)a1; /*0x101ba0d1*/
dword_10788020[v9] = a2; /*0x101ba0d7*/
++HIBYTE(dword_10787CBC); /*0x101ba0dd*/
dword_10787D04[v3] = 3; /*0x101ba0e3*/
dword_10788014[v9] = 1; /*0x101ba0ea*/
dword_1078800C[v9] = 3; /*0x101ba0f4*/
dword_10788010[v9] = v3; /*0x101ba0fa*/
v8 = v3; /*0x101ba100*/
}
}
CWnd::UnlockRenderTarget(this: v7); /*0x101ba102*/
return v8; /*0x101ba108*/
}
else
{
LABEL_9:
CWnd::UnlockRenderTarget(this: v4); /*0x101ba038*/
return -3; /*0x101ba03e*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x101ba01f*/
return -2; /*0x101ba025*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x101ba000*/
return -1; /*0x101ba006*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x101b9fe7*/
return -8; /*0x101b9fed*/
}
}
