// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10152F60
// address: 0x10152f60
// end: 0x101530b1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10152F60(CWnd *a1, int a2, CWnd *a3)
{
int v3; // ebp
CWnd *v4; // ecx
int v6; // eax
CWnd *v7; // ecx
int v8; // esi
int v9; // eax
int v10; // [esp-10h] [ebp-28h]
int v11; // [esp+8h] [ebp-10h] BYREF
int v12; // [esp+Ch] [ebp-Ch]
CWnd *v13; // [esp+10h] [ebp-8h]
int v14; // [esp+14h] [ebp-4h]

v3 = 0; /*0x10152f67*/
v11 = 0; /*0x10152f69*/
v12 = 0; /*0x10152f6d*/
v13 = nullptr; /*0x10152f71*/
v14 = 0; /*0x10152f75*/
sub_10027E70(); /*0x10152f79*/
if ( byte_1077F9C8 != 0 )
{
if ( dword_1077F9CC == (CWnd *)2 )
{
if ( a1 != nullptr && (LOBYTE(v4) = (_BYTE)a3, (unsigned __int8)a3 < 2u) )
{
if ( HIBYTE(dword_1077F9E4) >= 4u ) /*0x10152fd6*/
goto LABEL_9; /*0x10152fd6*/
v6 = 0; /*0x10152fef*/
if ( dword_1077FD58 == 0 ) /*0x10152ff3*/
{
v3 = 1; /*0x10152ff5*/
v6 = 1; /*0x10152ffa*/
}
if ( v6 == 1 )
{
v13 = a1; /*0x10153022*/
v10 = dword_104FD1F4[v3]; /*0x10153032*/
v11 = (_BYTE)a3 != 0 ? 0 : 2;
v12 = 7; /*0x10153037*/
v14 = a2; /*0x1015303f*/
v8 = sub_10164180(a1: v10, a2: (int)&v11); /*0x10153048*/
if ( v8 >= 0 ) /*0x1015304f*/
{
v8 = sub_1014BBA0(a1: 3, a2: dword_104FD1F4[v3]); /*0x10153062*/
if ( v8 >= 0 ) /*0x10153066*/
{
v7 = a1; /*0x10153068*/
v9 = 7 * v3; /*0x1015306e*/
dword_1077FD44[v9] = (int)a1; /*0x10153071*/
dword_1077FD48[v9] = a2; /*0x10153077*/
++HIBYTE(dword_1077F9E4); /*0x1015307d*/
dword_1077FA2C[v3] = 3; /*0x10153083*/
dword_1077FD3C[v9] = 1; /*0x1015308a*/
dword_1077FD34[v9] = 3; /*0x10153094*/
dword_1077FD38[v9] = v3; /*0x1015309a*/
v8 = v3; /*0x101530a0*/
}
}
CWnd::UnlockRenderTarget(this: v7); /*0x101530a2*/
return v8; /*0x101530a8*/
}
else
{
LABEL_9:
CWnd::UnlockRenderTarget(this: v4); /*0x10152fd8*/
return -3; /*0x10152fde*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x10152fbf*/
return -2; /*0x10152fc5*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x10152fa0*/
return -1; /*0x10152fa6*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x10152f87*/
return -8; /*0x10152f8d*/
}
}
