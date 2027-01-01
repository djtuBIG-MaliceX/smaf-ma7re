// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10011140
// address: 0x10011140
// end: 0x100111f3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10011140(int a1, int a2)
{
CWnd *v2; // ecx
CWnd *v4; // ecx
int v5; // [esp+4h] [ebp-10h] BYREF
int v6; // [esp+8h] [ebp-Ch]
int v7; // [esp+Ch] [ebp-8h]
int v8; // [esp+10h] [ebp-4h]

v5 = 0; /*0x10011146*/
v6 = 0; /*0x1001114a*/
v7 = 0; /*0x1001114e*/
v8 = 0; /*0x10011152*/
sub_10027E70(); /*0x10011156*/
if ( byte_10767140 != 0 && dword_10767144 == (CWnd *)2 && a1 != 0 ) /*0x10011193*/
{
v7 = a1; /*0x1001119a*/
v5 = 0; /*0x100111a8*/
v6 = 6; /*0x100111ac*/
v8 = a2; /*0x100111b4*/
if ( sub_10023530(a1: 2305, a2: (int)&v5) < 0 || sub_1000AF10(a1: 2, a2: 2305) < 0 ) /*0x100111d0*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x100111e5*/
return -1; /*0x100111ea*/
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x100111d4*/
return 0; /*0x100111d9*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x10011163*/
return -1; /*0x10011168*/
}
}
