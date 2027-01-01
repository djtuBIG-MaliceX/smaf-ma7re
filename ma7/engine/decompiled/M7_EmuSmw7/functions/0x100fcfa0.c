// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FCFA0
// address: 0x100fcfa0
// end: 0x100fcfc0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100FCFA0@<eax>(int a1@<ebp>, int a2@<esi>, __int16 a3, _DWORD *a4)
{
int v4; // ecx
int v5; // esi
CWnd *v6; // ecx

sub_1014ABF0(); /*0x100fcfa2*/
v5 = sub_100F4250(a1: a3, a2: v4, a3: a1, a4, a5: a2); /*0x100fcfb4*/
CWnd::UnlockRenderTarget(this: v6); /*0x100fcfb6*/
return v5; /*0x100fcfbb*/
}
