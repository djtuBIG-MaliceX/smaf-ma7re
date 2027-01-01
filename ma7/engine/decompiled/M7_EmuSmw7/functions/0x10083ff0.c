// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10083FF0
// address: 0x10083ff0
// end: 0x10084077
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10083FF0(int a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // eax
CWnd *v4; // ecx
int v5; // esi
int v7; // [esp+4h] [ebp-4h] BYREF

v7 = 0; /*0x10083ff6*/
v1 = a1 + 1; /*0x10083ffe*/
sub_10027E70(); /*0x10083fff*/
if ( byte_1076F418 != 0 /*0x10084032*/
&& dword_1076F41C == (CWnd *)2
&& v1 > 0
&& v1 <= 4
&& (v3 = dword_1076F6EC[8 * v1]) >= 3
&& v3 != 4 )
{
if ( sub_10095DE0(a1: dword_10363A50[v1], a2: 43, a3: 0, a4: (int)&v7) < 0 ) /*0x1008404f*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10084062*/
return -1; /*0x10084067*/
}
else
{
v5 = v7; /*0x10084051*/
CWnd::UnlockRenderTarget(this: v4); /*0x10084055*/
return v5; /*0x1008405a*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x1008406c*/
return -1; /*0x10084071*/
}
}
