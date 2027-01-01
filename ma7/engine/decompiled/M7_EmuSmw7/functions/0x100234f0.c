// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100234F0
// address: 0x100234f0
// end: 0x10023528
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100234F0()
{
CWnd *v0; // ecx
unsigned int v1; // edx
int v2; // eax

v0 = dword_107CBBA4; /*0x100234f0*/
v1 = 0; /*0x100234f6*/
while ( *(_DWORD *)v0 <= 1u )
{
++v1; /*0x10023503*/
v0 = (CWnd *)((char *)v0 + 140); /*0x10023504*/
if ( v1 >= 0x16 )
{
nullsub_1(a1: v0); /*0x1002350f*/
v2 = sub_100E40C0(); /*0x10023514*/
return v2 >= 0 ? 0 : v2;
}
}
return -1; /*0x10023523*/
}
