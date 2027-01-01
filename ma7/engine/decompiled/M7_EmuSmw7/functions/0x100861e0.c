// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100861E0
// address: 0x100861e0
// end: 0x100862c1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100861E0(int a1)
{
CWnd *v1; // ecx
int i; // ecx
int v4; // ebp
_DWORD *v5; // eax

sub_10027E70(); /*0x100861e7*/
if ( byte_1076F418 == 0 ) /*0x100861f5*/
goto LABEL_2; /*0x100861f5*/
if ( a1 != 0 ) /*0x10086206*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x100862b4*/
return -2; /*0x100862ba*/
}
else
{
if ( dword_1076FAEC[1] == 0 ) /*0x10086224*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100861f7*/
return -8; /*0x10086203*/
}
sub_10095E60(a1: 1280); /*0x1008623e*/
v4 = sub_10095DC0(a1: 1280); /*0x10086251*/
if ( v4 >= 0 ) /*0x10086258*/
{
v4 = sub_10095D20(a1: 1280); /*0x10086268*/
if ( v4 >= 0 ) /*0x1008626f*/
{
--BYTE2(dword_1076F438); /*0x10086271*/
unk_1076F4BC = 0; /*0x10086277*/
dword_1076FAEC[1] = 0; /*0x1008627e*/
v5 = &dword_1076FAEC[3]; /*0x10086284*/
for ( i = 16; i != 0; --i ) /*0x1008628a*/
{
*(v5 - 1) = 0; /*0x10086294*/
*v5 = 1000; /*0x10086297*/
v5[1] = 1000; /*0x10086299*/
v5[2] = 0; /*0x1008629c*/
v5[3] = 0; /*0x1008629f*/
v5 += 5; /*0x100862a2*/
}
}
}
CWnd::UnlockRenderTarget(this: (CWnd *)i); /*0x100862a8*/
return v4; /*0x100862ad*/
}
}
