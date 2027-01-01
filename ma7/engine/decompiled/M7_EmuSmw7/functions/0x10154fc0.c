// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10154FC0
// address: 0x10154fc0
// end: 0x101550fe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10154FC0(int a1, unsigned int a2, char a3)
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

v3 = 0; /*0x10154fc7*/
v11 = 0; /*0x10154fc9*/
v12 = 0; /*0x10154fcd*/
v13 = 0; /*0x10154fd1*/
v14 = 0; /*0x10154fd5*/
sub_10027E70(); /*0x10154fd9*/
if ( byte_1077F9C8 != 0 ) /*0x10154fe5*/
{
if ( a3 != 0 || a1 == 0 || a2 < 0x800 || (a2 & 3) != 0 ) /*0x1015503d*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x101550ec*/
return -2; /*0x101550f4*/
}
else
{
if ( (_BYTE)word_1077F9EC != 0 ) /*0x1015504a*/
goto LABEL_8; /*0x1015504a*/
v4 = (CWnd *)dword_10780210; /*0x1015505e*/
v6 = 0; /*0x10155064*/
if ( dword_10780210 == 0 ) /*0x10155068*/
{
v3 = 1; /*0x1015506a*/
v6 = 1; /*0x1015506f*/
}
if ( v6 != 1 ) /*0x10155074*/
{
LABEL_8:
CWnd::UnlockRenderTarget(this: v4); /*0x1015504c*/
return -3; /*0x10155054*/
}
else
{
v10 = dword_104FD348[v3]; /*0x10155082*/
v11 = 0; /*0x10155083*/
v12 = 0; /*0x10155087*/
v13 = a1; /*0x1015508b*/
v14 = a2; /*0x1015508f*/
v8 = sub_10164180(a1: v10, a2: (int)&v11); /*0x10155098*/
if ( v8 >= 0 ) /*0x1015509f*/
{
v9 = 9 * v3; /*0x101550a4*/
v7 = 20; /*0x101550a7*/
dword_107801E4[v9] = 20; /*0x101550ac*/
dword_107801E8[v9] = v3; /*0x101550b2*/
dword_107801EC[v9] = 1; /*0x101550b8*/
dword_107801F4[v9] = a1; /*0x101550c2*/
dword_107801F8[v9] = a2; /*0x101550c8*/
dword_1077FA90[v3] = 20; /*0x101550ce*/
LOBYTE(word_1077F9EC) = word_1077F9EC + 1; /*0x101550d5*/
v8 = v3; /*0x101550db*/
}
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x101550dd*/
return v8; /*0x101550e4*/
}
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x10154fe7*/
return -8; /*0x10154fed*/
}
}
