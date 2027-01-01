// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100154F0
// address: 0x100154f0
// end: 0x100155ed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100154F0(int a1, __int16 a2, int (*a3)())
{
unsigned int v3; // esi
CWnd *v4; // ecx
CWnd *v6; // ecx
int v7; // ebp
int v8; // [esp-10h] [ebp-34h]
_DWORD v9[7]; // [esp+8h] [ebp-1Ch] BYREF

v3 = a1 + 1; /*0x100154f9*/
sub_10027E70(); /*0x100154fa*/
if ( byte_10767140 == 0 ) /*0x10015508*/
goto LABEL_2; /*0x10015508*/
if ( a1 == -1 || v3 > 2 ) /*0x10015525*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x100155dd*/
return -2; /*0x100155e3*/
}
else if ( BYTE1(dword_10767160) < 2u ) /*0x10015532*/
{
if ( dword_1076763C[12 * v3] != 0 ) /*0x10015551*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v4); /*0x1001550a*/
return -8; /*0x10015519*/
}
v8 = dword_10295920[v3]; /*0x1001557a*/
memset(&v9[1], 0, 12); /*0x1001557b*/
v9[0] = a2 & 0xFF00; /*0x1001557f*/
v9[4] = sub_100145D0; /*0x1001558b*/
v9[5] = 0; /*0x10015593*/
v9[6] = 0; /*0x10015597*/
v7 = sub_100235C0(a1: v8, a2: (int)v9); /*0x100155a0*/
if ( v7 >= 0 ) /*0x100155a7*/
{
++BYTE1(dword_10767160); /*0x100155a9*/
dword_107671CC[v3] = 18; /*0x100155b3*/
*(&off_10767640 + 12 * v3) = a3; /*0x100155be*/
dword_1076763C[12 * v3] = 2; /*0x100155c4*/
}
CWnd::UnlockRenderTarget(this: v6); /*0x100155ce*/
return v7; /*0x100155d3*/
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x10015534*/
return -3; /*0x1001553a*/
}
}
