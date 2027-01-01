// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EBFC0
// address: 0x100ebfc0
// end: 0x100ec0d3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EBFC0(int a1, int a2, CWnd *a3)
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

v3 = 0; /*0x100ebfc4*/
v11 = 0; /*0x100ebfc6*/
v12 = 0; /*0x100ebfca*/
v13 = 0; /*0x100ebfce*/
v14 = 0; /*0x100ebfd2*/
sub_10027E70(); /*0x100ebfd6*/
if ( byte_107776F0 != 0 )
{
LOBYTE(v4) = (_BYTE)a3; /*0x100ebff3*/
if ( (unsigned __int8)a3 < 2u && a1 != 0 )
{
if ( (_BYTE)dword_10777710 != 0 ) /*0x100ec02b*/
goto LABEL_7; /*0x100ec02b*/
v6 = 0; /*0x100ec043*/
if ( dword_10777AC0 == 0 ) /*0x100ec047*/
{
v3 = 1; /*0x100ec049*/
v6 = 1; /*0x100ec04e*/
}
if ( v6 != 1 )
{
LABEL_7:
CWnd::UnlockRenderTarget(this: v4); /*0x100ec02d*/
return -3; /*0x100ec033*/
}
else
{
v10 = dword_104306A4[v3]; /*0x100ec06e*/
v11 = (_BYTE)a3 != 0 ? 0 : 2;
v12 = 8; /*0x100ec077*/
v13 = a1; /*0x100ec07f*/
v14 = a2; /*0x100ec083*/
v8 = sub_100FCFA0(a1: v10, a2: (int)&v11); /*0x100ec08c*/
if ( v8 >= 0 ) /*0x100ec093*/
{
v9 = 9 * v3; /*0x100ec098*/
dword_10777AA4[v9] = a1; /*0x100ec09b*/
dword_10777AA8[v9] = a2; /*0x100ec0a1*/
LOBYTE(dword_10777710) = dword_10777710 + 1; /*0x100ec0a7*/
dword_10777768[v3] = 9; /*0x100ec0ad*/
dword_10777A9C[v9] = 1; /*0x100ec0b8*/
v8 = v3; /*0x100ec0c2*/
}
CWnd::UnlockRenderTarget(this: v7); /*0x100ec0c4*/
return v8; /*0x100ec0c9*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x100ebffc*/
return -2; /*0x100ec001*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x100ebfe4*/
return -8; /*0x100ebfe9*/
}
}
