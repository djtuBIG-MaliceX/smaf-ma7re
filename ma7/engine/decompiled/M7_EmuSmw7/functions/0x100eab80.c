// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EAB80
// address: 0x100eab80
// end: 0x100eac33
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EAB80(int a1, int a2)
{
CWnd *v2; // ecx
CWnd *v4; // ecx
int v5; // [esp+4h] [ebp-10h] BYREF
int v6; // [esp+8h] [ebp-Ch]
int v7; // [esp+Ch] [ebp-8h]
int v8; // [esp+10h] [ebp-4h]

v5 = 0; /*0x100eab86*/
v6 = 0; /*0x100eab8a*/
v7 = 0; /*0x100eab8e*/
v8 = 0; /*0x100eab92*/
sub_10027E70(); /*0x100eab96*/
if ( byte_107776F0 != 0 && dword_107776F4 == (CWnd *)2 && a1 != 0 ) /*0x100eabd3*/
{
v7 = a1; /*0x100eabda*/
v5 = 0; /*0x100eabe8*/
v6 = 6; /*0x100eabec*/
v8 = a2; /*0x100eabf4*/
if ( sub_100FCFA0(a1: 2305, a2: (int)&v5) < 0 || sub_100E4640(a1: 2, a2: 2305) < 0 ) /*0x100eac10*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x100eac25*/
return -1; /*0x100eac2a*/
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x100eac14*/
return 0; /*0x100eac19*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x100eaba3*/
return -1; /*0x100eaba8*/
}
}
