// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022A040
// address: 0x1022a040
// end: 0x1022a153
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022A040(int a1, int a2, CWnd *a3)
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

v3 = 0; /*0x1022a044*/
v11 = 0; /*0x1022a046*/
v12 = 0; /*0x1022a04a*/
v13 = 0; /*0x1022a04e*/
v14 = 0; /*0x1022a052*/
sub_10027E70(); /*0x1022a056*/
if ( byte_1078FF78 != 0 )
{
LOBYTE(v4) = (_BYTE)a3; /*0x1022a073*/
if ( (unsigned __int8)a3 < 2u && a1 != 0 )
{
if ( (_BYTE)dword_1078FF98 != 0 ) /*0x1022a0ab*/
goto LABEL_7; /*0x1022a0ab*/
v6 = 0; /*0x1022a0c3*/
if ( dword_1079033C == 0 ) /*0x1022a0c7*/
{
v3 = 1; /*0x1022a0c9*/
v6 = 1; /*0x1022a0ce*/
}
if ( v6 != 1 )
{
LABEL_7:
CWnd::UnlockRenderTarget(this: v4); /*0x1022a0ad*/
return -3; /*0x1022a0b3*/
}
else
{
v10 = dword_10697E6C[v3]; /*0x1022a0ee*/
v11 = (_BYTE)a3 != 0 ? 0 : 2;
v12 = 8; /*0x1022a0f7*/
v13 = a1; /*0x1022a0ff*/
v14 = a2; /*0x1022a103*/
v8 = sub_1023B550(a1: v10, a2: (int)&v11); /*0x1022a10c*/
if ( v8 >= 0 ) /*0x1022a113*/
{
v9 = 9 * v3; /*0x1022a118*/
dword_10790320[v9] = a1; /*0x1022a11b*/
dword_10790324[v9] = a2; /*0x1022a121*/
LOBYTE(dword_1078FF98) = dword_1078FF98 + 1; /*0x1022a127*/
dword_1078FFF0[v3] = 9; /*0x1022a12d*/
dword_10790318[v9] = 1; /*0x1022a138*/
v8 = v3; /*0x1022a142*/
}
CWnd::UnlockRenderTarget(this: v7); /*0x1022a144*/
return v8; /*0x1022a149*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x1022a07c*/
return -2; /*0x1022a081*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x1022a064*/
return -8; /*0x1022a069*/
}
}
