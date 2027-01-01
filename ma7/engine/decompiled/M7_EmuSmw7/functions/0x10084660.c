// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10084660
// address: 0x10084660
// end: 0x100847b1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10084660(CWnd *a1, int a2, CWnd *a3)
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

v3 = 0; /*0x10084667*/
v11 = 0; /*0x10084669*/
v12 = 0; /*0x1008466d*/
v13 = nullptr; /*0x10084671*/
v14 = 0; /*0x10084675*/
sub_10027E70(); /*0x10084679*/
if ( byte_1076F418 != 0 )
{
if ( dword_1076F41C == (CWnd *)2 )
{
if ( a1 != nullptr && (LOBYTE(v4) = (_BYTE)a3, (unsigned __int8)a3 < 2u) )
{
if ( HIBYTE(dword_1076F434) >= 4u ) /*0x100846d6*/
goto LABEL_9; /*0x100846d6*/
v6 = 0; /*0x100846ef*/
if ( dword_1076F7A8 == 0 ) /*0x100846f3*/
{
v3 = 1; /*0x100846f5*/
v6 = 1; /*0x100846fa*/
}
if ( v6 == 1 )
{
v13 = a1; /*0x10084722*/
v10 = dword_10363A64[v3]; /*0x10084732*/
v11 = (_BYTE)a3 != 0 ? 0 : 2;
v12 = 7; /*0x10084737*/
v14 = a2; /*0x1008473f*/
v8 = sub_10095D00(a1: v10, a2: (int)&v11); /*0x10084748*/
if ( v8 >= 0 ) /*0x1008474f*/
{
v8 = sub_1007D580(a1: 3, a2: dword_10363A64[v3]); /*0x10084762*/
if ( v8 >= 0 ) /*0x10084766*/
{
v7 = a1; /*0x10084768*/
v9 = 7 * v3; /*0x1008476e*/
dword_1076F794[v9] = (int)a1; /*0x10084771*/
dword_1076F798[v9] = a2; /*0x10084777*/
++HIBYTE(dword_1076F434); /*0x1008477d*/
dword_1076F47C[v3] = 3; /*0x10084783*/
dword_1076F78C[v9] = 1; /*0x1008478a*/
dword_1076F784[v9] = 3; /*0x10084794*/
dword_1076F788[v9] = v3; /*0x1008479a*/
v8 = v3; /*0x100847a0*/
}
}
CWnd::UnlockRenderTarget(this: v7); /*0x100847a2*/
return v8; /*0x100847a8*/
}
else
{
LABEL_9:
CWnd::UnlockRenderTarget(this: v4); /*0x100846d8*/
return -3; /*0x100846de*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x100846bf*/
return -2; /*0x100846c5*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x100846a0*/
return -1; /*0x100846a6*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x10084687*/
return -8; /*0x1008468d*/
}
}
