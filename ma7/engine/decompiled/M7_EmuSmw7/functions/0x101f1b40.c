// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F1B40
// address: 0x101f1b40
// end: 0x101f1b8c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F1B40(int a1, unsigned int a2, int a3)
{
_DWORD *v4; // edi

if ( a1 == 0 ) /*0x101f1b46*/
return -2; /*0x101f1b48*/
v4 = *(_DWORD **)(a1 + 4); /*0x101f1b4f*/
if ( v4 == nullptr ) /*0x101f1b54*/
return -2; /*0x101f1b56*/
if ( a3 == 0 ) /*0x101f1b64*/
return -2; /*0x101f1b67*/
if ( *v4 != 1 ) /*0x101f1b71*/
return -1; /*0x101f1b74*/
sub_100B2900(a1: v4); /*0x101f1b7b*/
return sub_101F1930(a1: a2, a2: a3, a3: (int)v4); /*0x101f1b4d*/
}
