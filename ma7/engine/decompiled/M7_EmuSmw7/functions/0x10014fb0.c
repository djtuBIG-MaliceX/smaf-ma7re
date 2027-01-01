// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10014FB0
// address: 0x10014fb0
// end: 0x10015145
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10014FB0(int a1, int a2, int a3, int a4)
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

v4 = a1 + 1; /*0x10014fbb*/
v11 = 0; /*0x10014fbc*/
v12 = 0; /*0x10014fc0*/
v13 = 0; /*0x10014fc4*/
v14 = 0; /*0x10014fc8*/
sub_10027E70(); /*0x10014fcc*/
if ( byte_10767140 != 0 && dword_10767144 == (CWnd *)2 && a2 != 0 && v4 > 0 && v4 <= 4 && dword_10767414[8 * v4] == 1 )
{
v13 = a2; /*0x10015032*/
v14 = a3; /*0x1001503e*/
v9 = dword_102957E0[v4]; /*0x1001504e*/
v12 = 6; /*0x1001504f*/
v11 = a4 != 0 ? 0 : 2;
v6 = sub_10023530(a1: v9, a2: (int)&v11); /*0x10015060*/
if ( v6 >= 0 ) /*0x10015067*/
{
v6 = sub_1000AF10(a1: 2, a2: dword_102957E0[v4]); /*0x1001507a*/
if ( v6 >= 0 ) /*0x1001507e*/
{
v15[0] = 0; /*0x1001508a*/
v15[5] = 0; /*0x1001508e*/
v15[6] = 0; /*0x10015092*/
v15[2] = a2; /*0x1001509a*/
v10 = dword_102957E0[v4]; /*0x100150a6*/
v15[4] = sub_100145D0; /*0x100150a7*/
v15[3] = a3; /*0x100150af*/
v15[1] = 6; /*0x100150b3*/
v6 = sub_100235C0(a1: v10, a2: (int)v15); /*0x100150c3*/
}
}
sub_10023610(a1: dword_102957E0[v4], a2: 44, a3: dword_1076741C[8 * v4], a4: 0); /*0x100150d9*/
sub_10023610(a1: dword_102957E0[v4], a2: 46, a3: dword_10767420[8 * v4], a4: 0); /*0x100150f0*/
if ( v6 < 0 ) /*0x100150fa*/
{
CWnd::UnlockRenderTarget(this: v7); /*0x10015128*/
return -1; /*0x1001512d*/
}
else
{
dword_10767414[8 * v4] = 2; /*0x10015101*/
++BYTE2(dword_1076715C); /*0x10015107*/
dword_10767190[v4] = 2; /*0x1001510d*/
CWnd::UnlockRenderTarget(this: v7); /*0x10015116*/
return 0; /*0x1001511b*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v5); /*0x10015137*/
return -1; /*0x1001513d*/
}
}
