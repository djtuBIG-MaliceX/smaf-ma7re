// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10083EA0
// address: 0x10083ea0
// end: 0x10083fef
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10083EA0(CWnd *a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // edx
int *v4; // eax
bool v5; // zf

v1 = (int)a1 + 1; /*0x10083ea6*/
sub_10027E70(); /*0x10083ea9*/
if ( byte_1076F418 != 0 && dword_1076F41C == (CWnd *)2 && v1 > 0 && v1 <= 4 && dword_1076F6EC[8 * v1] == 5 ) /*0x10083ee6*/
{
v3 = 1; /*0x10083ef4*/
v4 = &dword_1076F71C; /*0x10083ef9*/
while ( 1 ) /*0x10083f02*/
{
if ( v3 != v1 ) /*0x10083f02*/
{
v2 = a1; /*0x10083f04*/
if ( ((1 << (char)a1) & *v4) != 0 ) /*0x10083f0f*/
break; /*0x10083f0f*/
}
v4 += 8; /*0x10083f11*/
++v3; /*0x10083f14*/
if ( (int)v4 > (int)&dword_1076F77C ) /*0x10083f1a*/
{
v5 = (dword_1076F6FC[8 * v1] & 1) == 0; /*0x10083f1c*/
dword_1076F6EC[8 * v1] = 3; /*0x10083f28*/
if ( !v5 ) /*0x10083f2e*/
dword_1076F70C = 3; /*0x10083f30*/
if ( (dword_1076F6FC[8 * v1] & 2) != 0 ) /*0x10083f3c*/
dword_1076F72C = 3; /*0x10083f3e*/
if ( (dword_1076F6FC[8 * v1] & 4) != 0 ) /*0x10083f4a*/
dword_1076F74C = 3; /*0x10083f4c*/
if ( (dword_1076F6FC[8 * v1] & 8) != 0 ) /*0x10083f5b*/
dword_1076F76C = 3; /*0x10083f5d*/
if ( sub_10095E40(a1: dword_10363A50[v1]) >= 0 ) /*0x10083f76*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x10083f7a*/
return 0; /*0x10083f85*/
}
v5 = (dword_1076F6FC[8 * v1] & 1) == 0; /*0x10083f93*/
dword_1076F6EC[8 * v1] = 5; /*0x10083f9f*/
if ( !v5 ) /*0x10083fa5*/
dword_1076F70C = 5; /*0x10083fa7*/
if ( (dword_1076F6FC[8 * v1] & 2) != 0 ) /*0x10083fb3*/
dword_1076F72C = 5; /*0x10083fb5*/
if ( (dword_1076F6FC[8 * v1] & 4) != 0 ) /*0x10083fc1*/
dword_1076F74C = 5; /*0x10083fc3*/
if ( (dword_1076F6FC[8 * v1] & 8) != 0 ) /*0x10083fce*/
dword_1076F76C = 5; /*0x10083fd0*/
break; /*0x10083fd0*/
}
}
}
CWnd::UnlockRenderTarget(this: v2); /*0x10083fe4*/
return -1; /*0x10083eee*/
}
