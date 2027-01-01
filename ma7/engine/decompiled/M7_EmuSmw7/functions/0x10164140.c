// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10164140
// address: 0x10164140
// end: 0x10164178
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10164140()
{
CWnd *v0; // ecx
unsigned int v1; // edx
int v2; // eax

v0 = dword_109F20EC; /*0x10164140*/
v1 = 0; /*0x10164146*/
while ( *(_DWORD *)v0 <= 1u )
{
++v1; /*0x10164153*/
v0 = (CWnd *)((char *)v0 + 140); /*0x10164154*/
if ( v1 >= 0x16 )
{
nullsub_1(a1: v0); /*0x1016415f*/
v2 = sub_100E40C0(); /*0x10164164*/
return v2 >= 0 ? 0 : v2;
}
}
return -1; /*0x10164173*/
}
