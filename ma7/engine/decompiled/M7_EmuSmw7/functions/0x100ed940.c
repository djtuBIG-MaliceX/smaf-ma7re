// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ED940
// address: 0x100ed940
// end: 0x100eda7e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100ED940(int a1, unsigned int a2, char a3)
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

v3 = 0; /*0x100ed947*/
v11 = 0; /*0x100ed949*/
v12 = 0; /*0x100ed94d*/
v13 = 0; /*0x100ed951*/
v14 = 0; /*0x100ed955*/
sub_10027E70(); /*0x100ed959*/
if ( byte_107776F0 != 0 ) /*0x100ed965*/
{
if ( a3 != 0 || a1 == 0 || a2 < 0x800 || (a2 & 3) != 0 ) /*0x100ed9bd*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x100eda6c*/
return -2; /*0x100eda74*/
}
else
{
if ( (_BYTE)word_10777714 != 0 ) /*0x100ed9ca*/
goto LABEL_8; /*0x100ed9ca*/
v4 = (CWnd *)dword_10777F38; /*0x100ed9de*/
v6 = 0; /*0x100ed9e4*/
if ( dword_10777F38 == 0 ) /*0x100ed9e8*/
{
v3 = 1; /*0x100ed9ea*/
v6 = 1; /*0x100ed9ef*/
}
if ( v6 != 1 ) /*0x100ed9f4*/
{
LABEL_8:
CWnd::UnlockRenderTarget(this: v4); /*0x100ed9cc*/
return -3; /*0x100ed9d4*/
}
else
{
v10 = dword_10430780[v3]; /*0x100eda02*/
v11 = 0; /*0x100eda03*/
v12 = 0; /*0x100eda07*/
v13 = a1; /*0x100eda0b*/
v14 = a2; /*0x100eda0f*/
v8 = sub_100FCFA0(a1: v10, a2: (int)&v11); /*0x100eda18*/
if ( v8 >= 0 ) /*0x100eda1f*/
{
v9 = 9 * v3; /*0x100eda24*/
v7 = 20; /*0x100eda27*/
dword_10777F0C[v9] = 20; /*0x100eda2c*/
dword_10777F10[v9] = v3; /*0x100eda32*/
dword_10777F14[v9] = 1; /*0x100eda38*/
dword_10777F1C[v9] = a1; /*0x100eda42*/
dword_10777F20[v9] = a2; /*0x100eda48*/
dword_107777B8[v3] = 20; /*0x100eda4e*/
LOBYTE(word_10777714) = word_10777714 + 1; /*0x100eda55*/
v8 = v3; /*0x100eda5b*/
}
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x100eda5d*/
return v8; /*0x100eda64*/
}
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x100ed967*/
return -8; /*0x100ed96d*/
}
}
