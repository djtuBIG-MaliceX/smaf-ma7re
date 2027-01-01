// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10095CC0
// address: 0x10095cc0
// end: 0x10095cf8
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10095CC0()
{
CWnd *v0; // ecx
unsigned int v1; // edx
int v2; // eax

v0 = dword_10971C1C; /*0x10095cc0*/
v1 = 0; /*0x10095cc6*/
while ( *(_DWORD *)v0 <= 1u )
{
++v1; /*0x10095cd3*/
v0 = (CWnd *)((char *)v0 + 140); /*0x10095cd4*/
if ( v1 >= 0x16 )
{
nullsub_1(a1: v0); /*0x10095cdf*/
v2 = sub_100E40C0(); /*0x10095ce4*/
return v2 >= 0 ? 0 : v2;
}
}
return -1; /*0x10095cf3*/
}
