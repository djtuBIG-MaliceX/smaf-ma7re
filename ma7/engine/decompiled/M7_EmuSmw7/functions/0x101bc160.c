// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BC160
// address: 0x101bc160
// end: 0x101bc227
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BC160(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // ebp

sub_10027E70(); /*0x101bc161*/
if ( byte_10787CA0 == 0 ) /*0x101bc16f*/
goto LABEL_2; /*0x101bc16f*/
if ( a1 == 1 ) /*0x101bc184*/
{
if ( dword_107884E8 != 1 ) /*0x101bc1a1*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x101bc171*/
return -8; /*0x101bc17c*/
}
v4 = sub_101CB8E0(a1: 1792); /*0x101bc1c0*/
if ( v4 >= 0 ) /*0x101bc1c7*/
{
dword_107884E0 = 0; /*0x101bc1c9*/
dword_107884E4 = 0; /*0x101bc1cf*/
dword_107884E8 = 0; /*0x101bc1d5*/
dword_107884F0 = 0; /*0x101bc1db*/
dword_107884F4 = 0; /*0x101bc1e1*/
dword_107884F8 = 2; /*0x101bc1e7*/
dword_107884FC = 0; /*0x101bc1f1*/
dword_10788500 = 8000; /*0x101bc1f7*/
unk_10787D6C = 0; /*0x101bc201*/
LOBYTE(word_10787CC4) = word_10787CC4 - 1; /*0x101bc208*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x101bc20e*/
return v4; /*0x101bc213*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101bc21a*/
return -2; /*0x101bc220*/
}
}
