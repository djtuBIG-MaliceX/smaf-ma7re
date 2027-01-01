// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101565B0
// address: 0x101565b0
// end: 0x101566ad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101565B0(int a1, __int16 a2, int (*a3)())
{
unsigned int v3; // esi
CWnd *v4; // ecx
CWnd *v6; // ecx
int v7; // ebp
int v8; // [esp-10h] [ebp-34h]
_DWORD v9[7]; // [esp+8h] [ebp-1Ch] BYREF

v3 = a1 + 1; /*0x101565b9*/
sub_10027E70(); /*0x101565ba*/
if ( byte_1077F9C8 == 0 ) /*0x101565c8*/
goto LABEL_2; /*0x101565c8*/
if ( a1 == -1 || v3 > 2 ) /*0x101565e5*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x1015669d*/
return -2; /*0x101566a3*/
}
else if ( BYTE1(dword_1077F9E8) < 2u ) /*0x101565f2*/
{
if ( dword_1077FEC4[12 * v3] != 0 ) /*0x10156611*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v4); /*0x101565ca*/
return -8; /*0x101565d9*/
}
v8 = dword_104FD320[v3]; /*0x1015663a*/
memset(&v9[1], 0, 12); /*0x1015663b*/
v9[0] = a2 & 0xFF00; /*0x1015663f*/
v9[4] = sub_10155690; /*0x1015664b*/
v9[5] = 0; /*0x10156653*/
v9[6] = 0; /*0x10156657*/
v7 = sub_10164210(a1: v8, a2: (int)v9); /*0x10156660*/
if ( v7 >= 0 ) /*0x10156667*/
{
++BYTE1(dword_1077F9E8); /*0x10156669*/
dword_1077FA54[v3] = 18; /*0x10156673*/
*(&off_1077FEC8 + 12 * v3) = a3; /*0x1015667e*/
dword_1077FEC4[12 * v3] = 2; /*0x10156684*/
}
CWnd::UnlockRenderTarget(this: v6); /*0x1015668e*/
return v7; /*0x10156693*/
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x101565f4*/
return -3; /*0x101565fa*/
}
}
