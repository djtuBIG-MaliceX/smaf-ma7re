// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10083D90
// address: 0x10083d90
// end: 0x10083e9a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10083D90(CWnd *a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // edx
int *v4; // eax
bool v5; // zf

v1 = (int)a1 + 1; /*0x10083d96*/
sub_10027E70(); /*0x10083d99*/
if ( byte_1076F418 != 0 && dword_1076F41C == (CWnd *)2 && v1 > 0 && v1 <= 4 && dword_1076F6EC[8 * v1] == 3 ) /*0x10083dd6*/
{
v3 = 1; /*0x10083de4*/
v4 = &dword_1076F71C; /*0x10083de9*/
while ( 1 ) /*0x10083df2*/
{
if ( v3 != v1 ) /*0x10083df2*/
{
v2 = a1; /*0x10083df4*/
if ( ((1 << (char)a1) & *v4) != 0 ) /*0x10083dff*/
break; /*0x10083dff*/
}
v4 += 8; /*0x10083e01*/
++v3; /*0x10083e04*/
if ( (int)v4 > (int)&dword_1076F77C ) /*0x10083e0a*/
{
if ( sub_10095E60(a1: dword_10363A50[v1]) < 0 ) /*0x10083e20*/
break; /*0x10083e20*/
v5 = (dword_1076F6FC[8 * v1] & 1) == 0; /*0x10083e22*/
dword_1076F6EC[8 * v1] = 5; /*0x10083e2e*/
if ( !v5 ) /*0x10083e34*/
dword_1076F70C = 5; /*0x10083e36*/
if ( (dword_1076F6FC[8 * v1] & 2) != 0 ) /*0x10083e42*/
dword_1076F72C = 5; /*0x10083e44*/
if ( (dword_1076F6FC[8 * v1] & 4) != 0 ) /*0x10083e50*/
dword_1076F74C = 5; /*0x10083e52*/
if ( (dword_1076F6FC[8 * v1] & 8) != 0 ) /*0x10083e5e*/
dword_1076F76C = 5; /*0x10083e60*/
CWnd::UnlockRenderTarget(this: v2); /*0x10083e67*/
return 0; /*0x10083e72*/
}
}
}
CWnd::UnlockRenderTarget(this: v2); /*0x10083e8f*/
return -1; /*0x10083dde*/
}
