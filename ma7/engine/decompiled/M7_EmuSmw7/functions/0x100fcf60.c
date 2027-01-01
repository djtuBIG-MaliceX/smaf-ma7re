// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FCF60
// address: 0x100fcf60
// end: 0x100fcf98
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100FCF60()
{
CWnd *v0; // ecx
unsigned int v1; // edx
int v2; // eax

v0 = dword_109B1E84; /*0x100fcf60*/
v1 = 0; /*0x100fcf66*/
while ( *(_DWORD *)v0 <= 1u )
{
++v1; /*0x100fcf73*/
v0 = (CWnd *)((char *)v0 + 140); /*0x100fcf74*/
if ( v1 >= 0x16 )
{
nullsub_1(a1: v0); /*0x100fcf7f*/
v2 = sub_100E40C0(); /*0x100fcf84*/
return v2 >= 0 ? 0 : v2;
}
}
return -1; /*0x100fcf93*/
}
