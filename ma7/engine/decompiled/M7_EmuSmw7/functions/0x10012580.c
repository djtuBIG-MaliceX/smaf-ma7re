// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10012580
// address: 0x10012580
// end: 0x10012693
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10012580(int a1, int a2, CWnd *a3)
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

v3 = 0; /*0x10012584*/
v11 = 0; /*0x10012586*/
v12 = 0; /*0x1001258a*/
v13 = 0; /*0x1001258e*/
v14 = 0; /*0x10012592*/
sub_10027E70(); /*0x10012596*/
if ( byte_10767140 != 0 )
{
LOBYTE(v4) = (_BYTE)a3; /*0x100125b3*/
if ( (unsigned __int8)a3 < 2u && a1 != 0 )
{
if ( (_BYTE)dword_10767160 != 0 ) /*0x100125eb*/
goto LABEL_7; /*0x100125eb*/
v6 = 0; /*0x10012603*/
if ( dword_10767510 == 0 ) /*0x10012607*/
{
v3 = 1; /*0x10012609*/
v6 = 1; /*0x1001260e*/
}
if ( v6 != 1 )
{
LABEL_7:
CWnd::UnlockRenderTarget(this: v4); /*0x100125ed*/
return -3; /*0x100125f3*/
}
else
{
v10 = dword_1029586C[v3]; /*0x1001262e*/
v11 = (_BYTE)a3 != 0 ? 0 : 2;
v12 = 8; /*0x10012637*/
v13 = a1; /*0x1001263f*/
v14 = a2; /*0x10012643*/
v8 = sub_10023530(a1: v10, a2: (int)&v11); /*0x1001264c*/
if ( v8 >= 0 ) /*0x10012653*/
{
v9 = 9 * v3; /*0x10012658*/
dword_107674F4[v9] = a1; /*0x1001265b*/
dword_107674F8[v9] = a2; /*0x10012661*/
LOBYTE(dword_10767160) = dword_10767160 + 1; /*0x10012667*/
dword_107671B8[v3] = 9; /*0x1001266d*/
dword_107674EC[v9] = 1; /*0x10012678*/
v8 = v3; /*0x10012682*/
}
CWnd::UnlockRenderTarget(this: v7); /*0x10012684*/
return v8; /*0x10012689*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x100125bc*/
return -2; /*0x100125c1*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x100125a4*/
return -8; /*0x100125a9*/
}
}
