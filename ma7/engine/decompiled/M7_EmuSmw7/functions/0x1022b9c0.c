// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022B9C0
// address: 0x1022b9c0
// end: 0x1022bafe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022B9C0(int a1, unsigned int a2, char a3)
{
int v3; // esi
CWnd *v4; // ecx
int v6; // eax
int v7; // ecx
int v8; // edi
int v9; // eax
int v10; // [esp-10h] [ebp-28h]
int v11; // [esp+8h] [ebp-10h] BYREF
int v12; // [esp+Ch] [ebp-Ch]
int v13; // [esp+10h] [ebp-8h]
unsigned int v14; // [esp+14h] [ebp-4h]

v3 = 0; /*0x1022b9c7*/
v11 = 0; /*0x1022b9c9*/
v12 = 0; /*0x1022b9cd*/
v13 = 0; /*0x1022b9d1*/
v14 = 0; /*0x1022b9d5*/
sub_10027E70(); /*0x1022b9d9*/
if ( byte_1078FF78 != 0 ) /*0x1022b9e5*/
{
if ( a3 != 0 || a1 == 0 || a2 < 0x800 || (a2 & 3) != 0 ) /*0x1022ba3d*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x1022baec*/
return -2; /*0x1022baf4*/
}
else
{
if ( (_BYTE)word_1078FF9C != 0 ) /*0x1022ba4a*/
goto LABEL_8; /*0x1022ba4a*/
v4 = (CWnd *)dword_107907B4; /*0x1022ba5e*/
v6 = 0; /*0x1022ba64*/
if ( dword_107907B4 == 0 ) /*0x1022ba68*/
{
v3 = 1; /*0x1022ba6a*/
v6 = 1; /*0x1022ba6f*/
}
if ( v6 != 1 ) /*0x1022ba74*/
{
LABEL_8:
CWnd::UnlockRenderTarget(this: v4); /*0x1022ba4c*/
return -3; /*0x1022ba54*/
}
else
{
v10 = dword_10697F48[v3]; /*0x1022ba82*/
v11 = 0; /*0x1022ba83*/
v12 = 0; /*0x1022ba87*/
v13 = a1; /*0x1022ba8b*/
v14 = a2; /*0x1022ba8f*/
v8 = sub_1023B550(a1: v10, a2: (int)&v11); /*0x1022ba98*/
if ( v8 >= 0 ) /*0x1022ba9f*/
{
v9 = 9 * v3; /*0x1022baa4*/
v7 = 20; /*0x1022baa7*/
dword_10790788[v9] = 20; /*0x1022baac*/
dword_1079078C[v9] = v3; /*0x1022bab2*/
dword_10790790[v9] = 1; /*0x1022bab8*/
dword_10790798[v9] = a1; /*0x1022bac2*/
dword_1079079C[v9] = a2; /*0x1022bac8*/
dword_10790040[v3] = 20; /*0x1022bace*/
LOBYTE(word_1078FF9C) = word_1078FF9C + 1; /*0x1022bad5*/
v8 = v3; /*0x1022badb*/
}
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1022badd*/
return v8; /*0x1022bae4*/
}
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x1022b9e7*/
return -8; /*0x1022b9ed*/
}
}
