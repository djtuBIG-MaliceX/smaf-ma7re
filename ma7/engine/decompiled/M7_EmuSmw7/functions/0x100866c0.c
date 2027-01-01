// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100866C0
// address: 0x100866c0
// end: 0x100867fe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100866C0(int a1, unsigned int a2, char a3)
{
int v3; // esi
CWnd *v4; // ecx
int v6; // eax
int v7; // ecx
int v8; // edi
int v9; // eax
int v10; // [esp-10h] [ebp-28h]
int v11; // [esp+8h] [ebp-10h] BYREF
int v12; // [esp+Ch] [ebp-Ch]
int v13; // [esp+10h] [ebp-8h]
unsigned int v14; // [esp+14h] [ebp-4h]

v3 = 0; /*0x100866c7*/
v11 = 0; /*0x100866c9*/
v12 = 0; /*0x100866cd*/
v13 = 0; /*0x100866d1*/
v14 = 0; /*0x100866d5*/
sub_10027E70(); /*0x100866d9*/
if ( byte_1076F418 != 0 ) /*0x100866e5*/
{
if ( a3 != 0 || a1 == 0 || a2 < 0x800 || (a2 & 3) != 0 ) /*0x1008673d*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x100867ec*/
return -2; /*0x100867f4*/
}
else
{
if ( (_BYTE)word_1076F43C != 0 ) /*0x1008674a*/
goto LABEL_8; /*0x1008674a*/
v4 = (CWnd *)dword_1076FC60; /*0x1008675e*/
v6 = 0; /*0x10086764*/
if ( dword_1076FC60 == 0 ) /*0x10086768*/
{
v3 = 1; /*0x1008676a*/
v6 = 1; /*0x1008676f*/
}
if ( v6 != 1 ) /*0x10086774*/
{
LABEL_8:
CWnd::UnlockRenderTarget(this: v4); /*0x1008674c*/
return -3; /*0x10086754*/
}
else
{
v10 = dword_10363BB8[v3]; /*0x10086782*/
v11 = 0; /*0x10086783*/
v12 = 0; /*0x10086787*/
v13 = a1; /*0x1008678b*/
v14 = a2; /*0x1008678f*/
v8 = sub_10095D00(a1: v10, a2: (int)&v11); /*0x10086798*/
if ( v8 >= 0 ) /*0x1008679f*/
{
v9 = 9 * v3; /*0x100867a4*/
v7 = 20; /*0x100867a7*/
dword_1076FC34[v9] = 20; /*0x100867ac*/
dword_1076FC38[v9] = v3; /*0x100867b2*/
dword_1076FC3C[v9] = 1; /*0x100867b8*/
dword_1076FC44[v9] = a1; /*0x100867c2*/
dword_1076FC48[v9] = a2; /*0x100867c8*/
dword_1076F4E0[v3] = 20; /*0x100867ce*/
LOBYTE(word_1076F43C) = word_1076F43C + 1; /*0x100867d5*/
v8 = v3; /*0x100867db*/
}
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x100867dd*/
return v8; /*0x100867e4*/
}
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x100866e7*/
return -8; /*0x100866ed*/
}
}
