// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BD610
// address: 0x101bd610
// end: 0x101bd70d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BD610(int a1, __int16 a2, int (*a3)())
{
unsigned int v3; // esi
CWnd *v4; // ecx
CWnd *v6; // ecx
int v7; // ebp
int v8; // [esp-10h] [ebp-34h]
_DWORD v9[7]; // [esp+8h] [ebp-1Ch] BYREF

v3 = a1 + 1; /*0x101bd619*/
sub_10027E70(); /*0x101bd61a*/
if ( byte_10787CA0 == 0 ) /*0x101bd628*/
goto LABEL_2; /*0x101bd628*/
if ( a1 == -1 || v3 > 2 ) /*0x101bd645*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x101bd6fd*/
return -2; /*0x101bd703*/
}
else if ( BYTE1(dword_10787CC0) < 2u ) /*0x101bd652*/
{
if ( dword_1078819C[12 * v3] != 0 ) /*0x101bd671*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v4); /*0x101bd62a*/
return -8; /*0x101bd639*/
}
v8 = dword_105C9EE8[v3]; /*0x101bd69a*/
memset(&v9[1], 0, 12); /*0x101bd69b*/
v9[0] = a2 & 0xFF00; /*0x101bd69f*/
v9[4] = sub_101BC6F0; /*0x101bd6ab*/
v9[5] = 0; /*0x101bd6b3*/
v9[6] = 0; /*0x101bd6b7*/
v7 = sub_101CB950(a1: v8, a2: (int)v9); /*0x101bd6c0*/
if ( v7 >= 0 ) /*0x101bd6c7*/
{
++BYTE1(dword_10787CC0); /*0x101bd6c9*/
dword_10787D2C[v3] = 18; /*0x101bd6d3*/
*(&off_107881A0 + 12 * v3) = a3; /*0x101bd6de*/
dword_1078819C[12 * v3] = 2; /*0x101bd6e4*/
}
CWnd::UnlockRenderTarget(this: v6); /*0x101bd6ee*/
return v7; /*0x101bd6f3*/
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x101bd654*/
return -3; /*0x101bd65a*/
}
}
