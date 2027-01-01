// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10152200
// address: 0x10152200
// end: 0x101522b3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10152200(int a1, int a2)
{
CWnd *v2; // ecx
CWnd *v4; // ecx
int v5; // [esp+4h] [ebp-10h] BYREF
int v6; // [esp+8h] [ebp-Ch]
int v7; // [esp+Ch] [ebp-8h]
int v8; // [esp+10h] [ebp-4h]

v5 = 0; /*0x10152206*/
v6 = 0; /*0x1015220a*/
v7 = 0; /*0x1015220e*/
v8 = 0; /*0x10152212*/
sub_10027E70(); /*0x10152216*/
if ( byte_1077F9C8 != 0 && dword_1077F9CC == (CWnd *)2 && a1 != 0 ) /*0x10152253*/
{
v7 = a1; /*0x1015225a*/
v5 = 0; /*0x10152268*/
v6 = 6; /*0x1015226c*/
v8 = a2; /*0x10152274*/
if ( sub_10164180(a1: 2305, a2: (int)&v5) < 0 || sub_1014BBA0(a1: 2, a2: 2305) < 0 ) /*0x10152290*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x101522a5*/
return -1; /*0x101522aa*/
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x10152294*/
return 0; /*0x10152299*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x10152223*/
return -1; /*0x10152228*/
}
}
