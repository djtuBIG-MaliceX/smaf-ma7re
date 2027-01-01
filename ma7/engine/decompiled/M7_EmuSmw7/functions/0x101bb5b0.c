// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BB5B0
// address: 0x101bb5b0
// end: 0x101bb699
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BB5B0(int a1)
{
unsigned int v1; // edi
CWnd *v2; // ecx
CWnd *v4; // ecx
int v5; // ebp

v1 = a1 + 1; /*0x101bb5b6*/
sub_10027E70(); /*0x101bb5b7*/
if ( byte_10787CA0 == 0 ) /*0x101bb5c5*/
goto LABEL_2; /*0x101bb5c5*/
if ( a1 == -1 || v1 > 2 ) /*0x101bb5df*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x101bb68c*/
return -2; /*0x101bb692*/
}
else
{
if ( dword_1078819C[12 * v1] == 0 ) /*0x101bb5f2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x101bb5c7*/
return -8; /*0x101bb5d3*/
}
sub_101CBA20(a1: dword_105C9EE8[v1]); /*0x101bb60c*/
v5 = sub_101CB980(a1: dword_105C9EE8[v1]); /*0x101bb61f*/
if ( v5 >= 0 ) /*0x101bb626*/
{
v5 = sub_101CB8E0(a1: dword_105C9EE8[v1]); /*0x101bb636*/
if ( v5 >= 0 ) /*0x101bb63d*/
{
--BYTE1(dword_10787CC0); /*0x101bb63f*/
dword_10787D2C[v1] = 0; /*0x101bb645*/
*(&off_107881A0 + 12 * v1) = sub_100E40C0; /*0x101bb64c*/
dword_1078819C[12 * v1] = 0; /*0x101bb656*/
dword_107881A4[12 * v1] = 0; /*0x101bb65c*/
dword_107881A8[12 * v1] = 0; /*0x101bb662*/
dword_107881AC[12 * v1] = 0; /*0x101bb668*/
dword_107881B0[12 * v1] = 0; /*0x101bb66e*/
dword_107881BC[12 * v1] = 0; /*0x101bb674*/
dword_107881C0[12 * v1] = 0; /*0x101bb67a*/
}
}
CWnd::UnlockRenderTarget(this: v4); /*0x101bb680*/
return v5; /*0x101bb685*/
}
}
