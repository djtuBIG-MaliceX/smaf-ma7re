// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022CF10
// address: 0x1022cf10
// end: 0x1022d00d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022CF10(int a1, __int16 a2, int (*a3)())
{
unsigned int v3; // esi
CWnd *v4; // ecx
CWnd *v6; // ecx
int v7; // ebp
int v8; // [esp-10h] [ebp-34h]
_DWORD v9[7]; // [esp+8h] [ebp-1Ch] BYREF

v3 = a1 + 1; /*0x1022cf19*/
sub_10027E70(); /*0x1022cf1a*/
if ( byte_1078FF78 == 0 ) /*0x1022cf28*/
goto LABEL_2; /*0x1022cf28*/
if ( a1 == -1 || v3 > 2 ) /*0x1022cf45*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x1022cffd*/
return -2; /*0x1022d003*/
}
else if ( BYTE1(dword_1078FF98) < 2u ) /*0x1022cf52*/
{
if ( dword_10790468[12 * v3] != 0 ) /*0x1022cf71*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v4); /*0x1022cf2a*/
return -8; /*0x1022cf39*/
}
v8 = dword_10697F20[v3]; /*0x1022cf9a*/
memset(&v9[1], 0, 12); /*0x1022cf9b*/
v9[0] = a2 & 0xFF00; /*0x1022cf9f*/
v9[4] = sub_1022C070; /*0x1022cfab*/
v9[5] = 0; /*0x1022cfb3*/
v9[6] = 0; /*0x1022cfb7*/
v7 = sub_1023B5E0(a1: v8, a2: (int)v9); /*0x1022cfc0*/
if ( v7 >= 0 ) /*0x1022cfc7*/
{
++BYTE1(dword_1078FF98); /*0x1022cfc9*/
dword_10790004[v3] = 18; /*0x1022cfd3*/
*(&off_1079046C + 12 * v3) = a3; /*0x1022cfde*/
dword_10790468[12 * v3] = 2; /*0x1022cfe4*/
}
CWnd::UnlockRenderTarget(this: v6); /*0x1022cfee*/
return v7; /*0x1022cff3*/
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x1022cf54*/
return -3; /*0x1022cf5a*/
}
}
