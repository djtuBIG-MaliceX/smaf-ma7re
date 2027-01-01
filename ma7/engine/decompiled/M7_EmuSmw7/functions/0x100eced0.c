// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ECED0
// address: 0x100eced0
// end: 0x100ecfb9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100ECED0(int a1)
{
unsigned int v1; // edi
CWnd *v2; // ecx
CWnd *v4; // ecx
int v5; // ebp

v1 = a1 + 1; /*0x100eced6*/
sub_10027E70(); /*0x100eced7*/
if ( byte_107776F0 == 0 ) /*0x100ecee5*/
goto LABEL_2; /*0x100ecee5*/
if ( a1 == -1 || v1 > 2 ) /*0x100eceff*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x100ecfac*/
return -2; /*0x100ecfb2*/
}
else
{
if ( dword_10777BEC[12 * v1] == 0 ) /*0x100ecf12*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x100ecee7*/
return -8; /*0x100ecef3*/
}
sub_100FD100(a1: dword_10430758[v1]); /*0x100ecf2c*/
v5 = sub_100FD060(a1: dword_10430758[v1]); /*0x100ecf3f*/
if ( v5 >= 0 ) /*0x100ecf46*/
{
v5 = sub_100FCFC0(a1: dword_10430758[v1]); /*0x100ecf56*/
if ( v5 >= 0 ) /*0x100ecf5d*/
{
--BYTE1(dword_10777710); /*0x100ecf5f*/
dword_1077777C[v1] = 0; /*0x100ecf65*/
*(&off_10777BF0 + 12 * v1) = sub_100E40C0; /*0x100ecf6c*/
dword_10777BEC[12 * v1] = 0; /*0x100ecf76*/
dword_10777BF4[12 * v1] = 0; /*0x100ecf7c*/
dword_10777BF8[12 * v1] = 0; /*0x100ecf82*/
dword_10777BFC[12 * v1] = 0; /*0x100ecf88*/
dword_10777C00[12 * v1] = 0; /*0x100ecf8e*/
dword_10777C0C[12 * v1] = 0; /*0x100ecf94*/
dword_10777C10[12 * v1] = 0; /*0x100ecf9a*/
}
}
CWnd::UnlockRenderTarget(this: v4); /*0x100ecfa0*/
return v5; /*0x100ecfa5*/
}
}
