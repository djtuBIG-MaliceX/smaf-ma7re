// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10083AB0
// address: 0x10083ab0
// end: 0x10083c66
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10083AB0(CWnd *a1, int a2)
{
int v2; // edi
CWnd *v3; // ecx
int v4; // edx
int *v5; // eax
int v6; // ecx
int v7; // edx
bool v9; // zf

v2 = (int)a1 + 1; /*0x10083ab9*/
sub_10027E70(); /*0x10083abc*/
if ( byte_1076F418 != 0 ) /*0x10083ac8*/
{
v3 = dword_1076F41C; /*0x10083ace*/
if ( dword_1076F41C == (CWnd *)2 && v2 > 0 && v2 <= 4 && dword_1076F6EC[8 * v2] == 2 ) /*0x10083afe*/
{
v4 = 1; /*0x10083b0f*/
v5 = &dword_1076F71C; /*0x10083b14*/
while ( 1 ) /*0x10083b22*/
{
if ( v4 != v2 ) /*0x10083b22*/
{
v3 = a1; /*0x10083b24*/
if ( ((1 << (char)a1) & *v5) != 0 ) /*0x10083b2f*/
break; /*0x10083b2f*/
}
v5 += 8; /*0x10083b35*/
++v4; /*0x10083b38*/
if ( (int)v5 > (int)&dword_1076F77C ) /*0x10083b3e*/
{
v6 = dword_1076F700[8 * v2]; /*0x10083b40*/
v7 = dword_10363A50[v2]; /*0x10083b46*/
dword_1076F6EC[8 * v2] = 3; /*0x10083b63*/
sub_10095E10(a1: v7, a2: v6); /*0x10083b69*/
if ( (dword_1076F6FC[8 * v2] & 1) != 0 ) /*0x10083b79*/
dword_1076F70C = 3; /*0x10083b7b*/
if ( (dword_1076F6FC[8 * v2] & 2) != 0 ) /*0x10083b88*/
dword_1076F72C = 3; /*0x10083b8a*/
if ( (dword_1076F6FC[8 * v2] & 4) != 0 ) /*0x10083b97*/
dword_1076F74C = 3; /*0x10083b99*/
if ( (dword_1076F6FC[8 * v2] & 8) != 0 ) /*0x10083ba9*/
dword_1076F76C = 3; /*0x10083bab*/
sub_10095DE0(a1: dword_10363A50[v2], a2: 52, a3: a2, a4: 0); /*0x10083bc2*/
if ( sub_10095E40(a1: dword_10363A50[v2]) >= 0 ) /*0x10083bdb*/
{
dword_1076F700[8 * v2] = 0; /*0x10083bdf*/
CWnd::UnlockRenderTarget(this: v3); /*0x10083be5*/
return 0; /*0x10083bf3*/
}
v9 = (dword_1076F6FC[8 * v2] & 1) == 0; /*0x10083c04*/
dword_1076F6EC[8 * v2] = 2; /*0x10083c10*/
if ( !v9 ) /*0x10083c16*/
dword_1076F70C = 2; /*0x10083c18*/
if ( (dword_1076F6FC[8 * v2] & 2) != 0 ) /*0x10083c24*/
dword_1076F72C = 2; /*0x10083c26*/
if ( (dword_1076F6FC[8 * v2] & 4) != 0 ) /*0x10083c32*/
dword_1076F74C = 2; /*0x10083c34*/
if ( (dword_1076F6FC[8 * v2] & 8) != 0 ) /*0x10083c3f*/
dword_1076F76C = 2; /*0x10083c41*/
break; /*0x10083c41*/
}
}
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x10083c58*/
return -1; /*0x10083b06*/
}
