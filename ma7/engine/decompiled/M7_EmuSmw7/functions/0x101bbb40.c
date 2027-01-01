// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BBB40
// address: 0x101bbb40
// end: 0x101bbc21
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BBB40(int a1)
{
CWnd *v1; // ecx
int i; // ecx
int v4; // ebp
_DWORD *v5; // eax

sub_10027E70(); /*0x101bbb47*/
if ( byte_10787CA0 == 0 ) /*0x101bbb55*/
goto LABEL_2; /*0x101bbb55*/
if ( a1 != 0 ) /*0x101bbb66*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x101bbc14*/
return -2; /*0x101bbc1a*/
}
else
{
if ( dword_10788374[1] == 0 ) /*0x101bbb84*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x101bbb57*/
return -8; /*0x101bbb63*/
}
sub_101CBA20(a1: 1280); /*0x101bbb9e*/
v4 = sub_101CB980(a1: 1280); /*0x101bbbb1*/
if ( v4 >= 0 ) /*0x101bbbb8*/
{
v4 = sub_101CB8E0(a1: 1280); /*0x101bbbc8*/
if ( v4 >= 0 ) /*0x101bbbcf*/
{
--BYTE2(dword_10787CC0); /*0x101bbbd1*/
unk_10787D44 = 0; /*0x101bbbd7*/
dword_10788374[1] = 0; /*0x101bbbde*/
v5 = &dword_10788374[3]; /*0x101bbbe4*/
for ( i = 16; i != 0; --i ) /*0x101bbbea*/
{
*(v5 - 1) = 0; /*0x101bbbf4*/
*v5 = 1000; /*0x101bbbf7*/
v5[1] = 1000; /*0x101bbbf9*/
v5[2] = 0; /*0x101bbbfc*/
v5[3] = 0; /*0x101bbbff*/
v5 += 5; /*0x101bbc02*/
}
}
}
CWnd::UnlockRenderTarget(this: (CWnd *)i); /*0x101bbc08*/
return v4; /*0x101bbc0d*/
}
}
