// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EEF30
// address: 0x100eef30
// end: 0x100ef02d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EEF30(int a1, __int16 a2, int (*a3)())
{
unsigned int v3; // esi
CWnd *v4; // ecx
CWnd *v6; // ecx
int v7; // ebp
int v8; // [esp-10h] [ebp-34h]
_DWORD v9[7]; // [esp+8h] [ebp-1Ch] BYREF

v3 = a1 + 1; /*0x100eef39*/
sub_10027E70(); /*0x100eef3a*/
if ( byte_107776F0 == 0 ) /*0x100eef48*/
goto LABEL_2; /*0x100eef48*/
if ( a1 == -1 || v3 > 2 ) /*0x100eef65*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x100ef01d*/
return -2; /*0x100ef023*/
}
else if ( BYTE1(dword_10777710) < 2u ) /*0x100eef72*/
{
if ( dword_10777BEC[12 * v3] != 0 ) /*0x100eef91*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v4); /*0x100eef4a*/
return -8; /*0x100eef59*/
}
v8 = dword_10430758[v3]; /*0x100eefba*/
memset(&v9[1], 0, 12); /*0x100eefbb*/
v9[0] = a2 & 0xFF00; /*0x100eefbf*/
v9[4] = sub_100EE010; /*0x100eefcb*/
v9[5] = 0; /*0x100eefd3*/
v9[6] = 0; /*0x100eefd7*/
v7 = sub_100FD030(a1: v8, a2: (int)v9); /*0x100eefe0*/
if ( v7 >= 0 ) /*0x100eefe7*/
{
++BYTE1(dword_10777710); /*0x100eefe9*/
dword_1077777C[v3] = 18; /*0x100eeff3*/
*(&off_10777BF0 + 12 * v3) = a3; /*0x100eeffe*/
dword_10777BEC[12 * v3] = 2; /*0x100ef004*/
}
CWnd::UnlockRenderTarget(this: v6); /*0x100ef00e*/
return v7; /*0x100ef013*/
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x100eef74*/
return -3; /*0x100eef7a*/
}
}
