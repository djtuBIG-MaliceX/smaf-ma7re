// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F7A20
// address: 0x101f7a20
// end: 0x101f7abb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F7A20@<eax>(unsigned int a1@<edi>, int a2@<esi>)
{
if ( dword_10A6B35C == 2 ) /*0x101f7a2c*/
{
if ( a1 > 1 ) /*0x101f7a31*/
{
if ( a1 == 2 ) /*0x101f7a35*/
goto LABEL_4; /*0x101f7a35*/
goto LABEL_6; /*0x101f7a35*/
}
if ( dword_10A6B34C != 0 ) /*0x101f7a5c*/
sub_10136A80(a1: (int)&unk_10A6B3D0 + 176 * a2, a2: 0); /*0x101f7a90*/
else
sub_10136A80(a1: (int)&unk_10A6B3D0 + 176 * a2, a2: a1); /*0x101f7a6d*/
dword_10A6B32C[a2] = a1; /*0x101f7a75*/
return 0; /*0x101f7a7c*/
}
else
{
if ( a1 == 2 ) /*0x101f7aa6*/
{
LABEL_4:
if ( dword_10A6B32C[a2] != 2 ) /*0x101f7a3e*/
dword_10A6B33C[a2] = 3; /*0x101f7a40*/
goto LABEL_6; /*0x101f7a40*/
}
if ( a1 != 1 ) /*0x101f7aab*/
{
LABEL_6:
dword_10A6B32C[a2] = a1; /*0x101f7a4b*/
return 0; /*0x101f7a54*/
}
dword_10A6B32C[a2] = 0; /*0x101f7aad*/
return 0; /*0x101f7ab8*/
}
}
