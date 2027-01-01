// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10156070
// address: 0x10156070
// end: 0x10156205
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10156070(int a1, int a2, int a3, int a4)
{
int v4; // ebp
CWnd *v5; // ecx
int v6; // esi
CWnd *v7; // ecx
int v9; // [esp-10h] [ebp-44h]
int v10; // [esp-10h] [ebp-44h]
int v11; // [esp+8h] [ebp-2Ch] BYREF
int v12; // [esp+Ch] [ebp-28h]
int v13; // [esp+10h] [ebp-24h]
int v14; // [esp+14h] [ebp-20h]
_DWORD v15[7]; // [esp+18h] [ebp-1Ch] BYREF

v4 = a1 + 1; /*0x1015607b*/
v11 = 0; /*0x1015607c*/
v12 = 0; /*0x10156080*/
v13 = 0; /*0x10156084*/
v14 = 0; /*0x10156088*/
sub_10027E70(); /*0x1015608c*/
if ( byte_1077F9C8 != 0 && dword_1077F9CC == (CWnd *)2 && a2 != 0 && v4 > 0 && v4 <= 4 && dword_1077FC9C[8 * v4] == 1 )
{
v13 = a2; /*0x101560f2*/
v14 = a3; /*0x101560fe*/
v9 = dword_104FD1E0[v4]; /*0x1015610e*/
v12 = 6; /*0x1015610f*/
v11 = a4 != 0 ? 0 : 2;
v6 = sub_10164180(a1: v9, a2: (int)&v11); /*0x10156120*/
if ( v6 >= 0 ) /*0x10156127*/
{
v6 = sub_1014BBA0(a1: 2, a2: dword_104FD1E0[v4]); /*0x1015613a*/
if ( v6 >= 0 ) /*0x1015613e*/
{
v15[0] = 0; /*0x1015614a*/
v15[5] = 0; /*0x1015614e*/
v15[6] = 0; /*0x10156152*/
v15[2] = a2; /*0x1015615a*/
v10 = dword_104FD1E0[v4]; /*0x10156166*/
v15[4] = sub_10155690; /*0x10156167*/
v15[3] = a3; /*0x1015616f*/
v15[1] = 6; /*0x10156173*/
v6 = sub_10164210(a1: v10, a2: (int)v15); /*0x10156183*/
}
}
sub_10164260(a1: dword_104FD1E0[v4], a2: 44, a3: dword_1077FCA4[8 * v4], a4: 0); /*0x10156199*/
sub_10164260(a1: dword_104FD1E0[v4], a2: 46, a3: dword_1077FCA8[8 * v4], a4: 0); /*0x101561b0*/
if ( v6 < 0 ) /*0x101561ba*/
{
CWnd::UnlockRenderTarget(this: v7); /*0x101561e8*/
return -1; /*0x101561ed*/
}
else
{
dword_1077FC9C[8 * v4] = 2; /*0x101561c1*/
++BYTE2(dword_1077F9E4); /*0x101561c7*/
dword_1077FA18[v4] = 2; /*0x101561cd*/
CWnd::UnlockRenderTarget(this: v7); /*0x101561d6*/
return 0; /*0x101561db*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v5); /*0x101561f7*/
return -1; /*0x101561fd*/
}
}
