// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BA6A0
// address: 0x101ba6a0
// end: 0x101ba7b3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BA6A0(int a1, int a2, CWnd *a3)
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

v3 = 0; /*0x101ba6a4*/
v11 = 0; /*0x101ba6a6*/
v12 = 0; /*0x101ba6aa*/
v13 = 0; /*0x101ba6ae*/
v14 = 0; /*0x101ba6b2*/
sub_10027E70(); /*0x101ba6b6*/
if ( byte_10787CA0 != 0 )
{
LOBYTE(v4) = (_BYTE)a3; /*0x101ba6d3*/
if ( (unsigned __int8)a3 < 2u && a1 != 0 )
{
if ( (_BYTE)dword_10787CC0 != 0 ) /*0x101ba70b*/
goto LABEL_7; /*0x101ba70b*/
v6 = 0; /*0x101ba723*/
if ( dword_10788070 == 0 ) /*0x101ba727*/
{
v3 = 1; /*0x101ba729*/
v6 = 1; /*0x101ba72e*/
}
if ( v6 != 1 )
{
LABEL_7:
CWnd::UnlockRenderTarget(this: v4); /*0x101ba70d*/
return -3; /*0x101ba713*/
}
else
{
v10 = dword_105C9E34[v3]; /*0x101ba74e*/
v11 = (_BYTE)a3 != 0 ? 0 : 2;
v12 = 8; /*0x101ba757*/
v13 = a1; /*0x101ba75f*/
v14 = a2; /*0x101ba763*/
v8 = sub_101CB8C0(a1: v10, a2: (int)&v11); /*0x101ba76c*/
if ( v8 >= 0 ) /*0x101ba773*/
{
v9 = 9 * v3; /*0x101ba778*/
dword_10788054[v9] = a1; /*0x101ba77b*/
dword_10788058[v9] = a2; /*0x101ba781*/
LOBYTE(dword_10787CC0) = dword_10787CC0 + 1; /*0x101ba787*/
dword_10787D18[v3] = 9; /*0x101ba78d*/
dword_1078804C[v9] = 1; /*0x101ba798*/
v8 = v3; /*0x101ba7a2*/
}
CWnd::UnlockRenderTarget(this: v7); /*0x101ba7a4*/
return v8; /*0x101ba7a9*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x101ba6dc*/
return -2; /*0x101ba6e1*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x101ba6c4*/
return -8; /*0x101ba6c9*/
}
}
