// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BC020
// address: 0x101bc020
// end: 0x101bc15e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BC020(int a1, unsigned int a2, char a3)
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

v3 = 0; /*0x101bc027*/
v11 = 0; /*0x101bc029*/
v12 = 0; /*0x101bc02d*/
v13 = 0; /*0x101bc031*/
v14 = 0; /*0x101bc035*/
sub_10027E70(); /*0x101bc039*/
if ( byte_10787CA0 != 0 ) /*0x101bc045*/
{
if ( a3 != 0 || a1 == 0 || a2 < 0x800 || (a2 & 3) != 0 ) /*0x101bc09d*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x101bc14c*/
return -2; /*0x101bc154*/
}
else
{
if ( (_BYTE)word_10787CC4 != 0 ) /*0x101bc0aa*/
goto LABEL_8; /*0x101bc0aa*/
v4 = (CWnd *)dword_107884E8; /*0x101bc0be*/
v6 = 0; /*0x101bc0c4*/
if ( dword_107884E8 == 0 ) /*0x101bc0c8*/
{
v3 = 1; /*0x101bc0ca*/
v6 = 1; /*0x101bc0cf*/
}
if ( v6 != 1 ) /*0x101bc0d4*/
{
LABEL_8:
CWnd::UnlockRenderTarget(this: v4); /*0x101bc0ac*/
return -3; /*0x101bc0b4*/
}
else
{
v10 = dword_105C9F10[v3]; /*0x101bc0e2*/
v11 = 0; /*0x101bc0e3*/
v12 = 0; /*0x101bc0e7*/
v13 = a1; /*0x101bc0eb*/
v14 = a2; /*0x101bc0ef*/
v8 = sub_101CB8C0(a1: v10, a2: (int)&v11); /*0x101bc0f8*/
if ( v8 >= 0 ) /*0x101bc0ff*/
{
v9 = 9 * v3; /*0x101bc104*/
v7 = 20; /*0x101bc107*/
dword_107884BC[v9] = 20; /*0x101bc10c*/
dword_107884C0[v9] = v3; /*0x101bc112*/
dword_107884C4[v9] = 1; /*0x101bc118*/
dword_107884CC[v9] = a1; /*0x101bc122*/
dword_107884D0[v9] = a2; /*0x101bc128*/
dword_10787D68[v3] = 20; /*0x101bc12e*/
LOBYTE(word_10787CC4) = word_10787CC4 + 1; /*0x101bc135*/
v8 = v3; /*0x101bc13b*/
}
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x101bc13d*/
return v8; /*0x101bc144*/
}
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x101bc047*/
return -8; /*0x101bc04d*/
}
}
