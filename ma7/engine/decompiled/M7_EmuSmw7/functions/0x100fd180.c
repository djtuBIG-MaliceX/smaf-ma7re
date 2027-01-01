// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FD180
// address: 0x100fd180
// end: 0x100fd1aa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FD180(int a1, unsigned int a2, unsigned int a3, unsigned __int8 *a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x100fd181*/
v4 = sub_100F9E90(a1, a2, a3: a4, a4: a3); /*0x100fd19f*/
CWnd::UnlockRenderTarget(this: v5); /*0x100fd1a1*/
return v4; /*0x100fd1a8*/
}
