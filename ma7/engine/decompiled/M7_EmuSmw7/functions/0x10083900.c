// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10083900
// address: 0x10083900
// end: 0x100839b3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10083900(int a1, int a2)
{
CWnd *v2; // ecx
CWnd *v4; // ecx
int v5; // [esp+4h] [ebp-10h] BYREF
int v6; // [esp+8h] [ebp-Ch]
int v7; // [esp+Ch] [ebp-8h]
int v8; // [esp+10h] [ebp-4h]

v5 = 0; /*0x10083906*/
v6 = 0; /*0x1008390a*/
v7 = 0; /*0x1008390e*/
v8 = 0; /*0x10083912*/
sub_10027E70(); /*0x10083916*/
if ( byte_1076F418 != 0 && dword_1076F41C == (CWnd *)2 && a1 != 0 ) /*0x10083953*/
{
v7 = a1; /*0x1008395a*/
v5 = 0; /*0x10083968*/
v6 = 6; /*0x1008396c*/
v8 = a2; /*0x10083974*/
if ( sub_10095D00(a1: 2305, a2: (int)&v5) < 0 || sub_1007D580(a1: 2, a2: 2305) < 0 ) /*0x10083990*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x100839a5*/
return -1; /*0x100839aa*/
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x10083994*/
return 0; /*0x10083999*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x10083923*/
return -1; /*0x10083928*/
}
}
