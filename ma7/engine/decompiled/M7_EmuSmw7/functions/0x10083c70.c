// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10083C70
// address: 0x10083c70
// end: 0x10083d82
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10083C70(CWnd *a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // eax
int v4; // edx
int *v5; // eax
bool v6; // zf

v1 = (int)a1 + 1; /*0x10083c76*/
sub_10027E70(); /*0x10083c79*/
if ( byte_1076F418 != 0 && dword_1076F41C == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x10083cb4*/
{
v3 = dword_1076F6EC[8 * v1]; /*0x10083cbc*/
if ( v3 >= 3 && v3 != 4 ) /*0x10083cce*/
{
v4 = 1; /*0x10083cd4*/
v5 = &dword_1076F71C; /*0x10083cd9*/
while ( 1 ) /*0x10083ce2*/
{
if ( v4 != v1 ) /*0x10083ce2*/
{
v2 = a1; /*0x10083ce4*/
if ( ((1 << (char)a1) & *v5) != 0 ) /*0x10083cef*/
break; /*0x10083cef*/
}
v5 += 8; /*0x10083cf6*/
++v4; /*0x10083cf9*/
if ( (int)v5 > (int)&dword_1076F77C ) /*0x10083cff*/
{
if ( sub_10095E60(a1: dword_10363A50[v1]) < 0 ) /*0x10083d15*/
break; /*0x10083d15*/
v6 = (dword_1076F6FC[8 * v1] & 1) == 0; /*0x10083d17*/
dword_1076F6EC[8 * v1] = 2; /*0x10083d1e*/
if ( !v6 ) /*0x10083d24*/
dword_1076F70C = 2; /*0x10083d26*/
if ( (dword_1076F6FC[8 * v1] & 2) != 0 ) /*0x10083d32*/
dword_1076F72C = 2; /*0x10083d34*/
if ( (dword_1076F6FC[8 * v1] & 4) != 0 ) /*0x10083d41*/
dword_1076F74C = 2; /*0x10083d43*/
if ( (dword_1076F6FC[8 * v1] & 8) != 0 ) /*0x10083d50*/
dword_1076F76C = 2; /*0x10083d52*/
CWnd::UnlockRenderTarget(this: v2); /*0x10083d5a*/
return 0; /*0x10083d65*/
}
}
}
}
CWnd::UnlockRenderTarget(this: v2); /*0x10083d73*/
return -1; /*0x10083c8c*/
}
