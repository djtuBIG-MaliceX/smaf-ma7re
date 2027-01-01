// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B510
// address: 0x1023b510
// end: 0x1023b548
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1023B510()
{
CWnd *v0; // ecx
unsigned int v1; // edx
int v2; // eax

v0 = dword_10A8CC74; /*0x1023b510*/
v1 = 0; /*0x1023b516*/
while ( *(_DWORD *)v0 <= 1u )
{
++v1; /*0x1023b523*/
v0 = (CWnd *)((char *)v0 + 140); /*0x1023b524*/
if ( v1 >= 0x16 )
{
nullsub_1(); /*0x1023b52f*/
v2 = sub_100E40C0(); /*0x1023b534*/
return v2 >= 0 ? 0 : v2;
}
}
return -1; /*0x1023b543*/
}
