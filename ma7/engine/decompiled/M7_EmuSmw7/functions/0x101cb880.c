// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CB880
// address: 0x101cb880
// end: 0x101cb8b8
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101CB880()
{
CWnd *v0; // ecx
unsigned int v1; // edx
int v2; // eax

v0 = dword_10A4C4E4; /*0x101cb880*/
v1 = 0; /*0x101cb886*/
while ( *(_DWORD *)v0 <= 1u )
{
++v1; /*0x101cb893*/
v0 = (CWnd *)((char *)v0 + 140); /*0x101cb894*/
if ( v1 >= 0x16 )
{
nullsub_1(); /*0x101cb89f*/
v2 = sub_100E40C0(); /*0x101cb8a4*/
return v2 >= 0 ? 0 : v2;
}
}
return -1; /*0x101cb8b3*/
}
