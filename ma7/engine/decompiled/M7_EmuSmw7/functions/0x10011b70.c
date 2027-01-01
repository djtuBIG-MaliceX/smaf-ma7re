// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10011B70
// address: 0x10011b70
// end: 0x10011bce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10011B70(int a1)
{
int v1; // esi
CWnd *v2; // ecx
CWnd *v3; // ecx
int v5; // [esp+4h] [ebp-4h] BYREF

v5 = 0; /*0x10011b76*/
v1 = a1 + 1; /*0x10011b7e*/
sub_10027E70(); /*0x10011b7f*/
if ( byte_10767140 != 0 && dword_10767144 == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x10011b9d*/
{
sub_10023610(a1: dword_102957E0[v1], a2: 127, a3: 0, a4: (int)&v5); /*0x10011bb0*/
CWnd::UnlockRenderTarget(this: v3); /*0x10011bb8*/
return v5; /*0x10011bbd*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x10011bc4*/
return 0; /*0x10011bc9*/
}
}
