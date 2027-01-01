// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10153640
// address: 0x10153640
// end: 0x10153753
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10153640(int a1, int a2, CWnd *a3)
{
int v3; // esi
CWnd *v4; // ecx
int v6; // eax
CWnd *v7; // ecx
int v8; // edi
int v9; // eax
int v10; // [esp-14h] [ebp-28h]
int v11; // [esp+4h] [ebp-10h] BYREF
int v12; // [esp+8h] [ebp-Ch]
int v13; // [esp+Ch] [ebp-8h]
int v14; // [esp+10h] [ebp-4h]

v3 = 0; /*0x10153644*/
v11 = 0; /*0x10153646*/
v12 = 0; /*0x1015364a*/
v13 = 0; /*0x1015364e*/
v14 = 0; /*0x10153652*/
sub_10027E70(); /*0x10153656*/
if ( byte_1077F9C8 != 0 )
{
LOBYTE(v4) = (_BYTE)a3; /*0x10153673*/
if ( (unsigned __int8)a3 < 2u && a1 != 0 )
{
if ( (_BYTE)dword_1077F9E8 != 0 ) /*0x101536ab*/
goto LABEL_7; /*0x101536ab*/
v6 = 0; /*0x101536c3*/
if ( dword_1077FD98 == 0 ) /*0x101536c7*/
{
v3 = 1; /*0x101536c9*/
v6 = 1; /*0x101536ce*/
}
if ( v6 != 1 )
{
LABEL_7:
CWnd::UnlockRenderTarget(this: v4); /*0x101536ad*/
return -3; /*0x101536b3*/
}
else
{
v10 = dword_104FD26C[v3]; /*0x101536ee*/
v11 = (_BYTE)a3 != 0 ? 0 : 2;
v12 = 8; /*0x101536f7*/
v13 = a1; /*0x101536ff*/
v14 = a2; /*0x10153703*/
v8 = sub_10164180(a1: v10, a2: (int)&v11); /*0x1015370c*/
if ( v8 >= 0 ) /*0x10153713*/
{
v9 = 9 * v3; /*0x10153718*/
dword_1077FD7C[v9] = a1; /*0x1015371b*/
dword_1077FD80[v9] = a2; /*0x10153721*/
LOBYTE(dword_1077F9E8) = dword_1077F9E8 + 1; /*0x10153727*/
dword_1077FA40[v3] = 9; /*0x1015372d*/
dword_1077FD74[v9] = 1; /*0x10153738*/
v8 = v3; /*0x10153742*/
}
CWnd::UnlockRenderTarget(this: v7); /*0x10153744*/
return v8; /*0x10153749*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x1015367c*/
return -2; /*0x10153681*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x10153664*/
return -8; /*0x10153669*/
}
}
