// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10110F10
// address: 0x10110f10
// end: 0x10110f8a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10110F10@<eax>(
int result@<eax>,
int a2@<ebx>,
unsigned int a3@<edi>,
_DWORD *a4@<esi>,
int a5,
int a6)
{
_DWORD *v6; // edx

if ( a3 < 0x20 ) /*0x10110f13*/
{
if ( *(_BYTE *)(a3 + result + 2 * a3 + 3488 + 1744) == 0xFF || (v6 = *(_DWORD **)(result + 12)) == nullptr ) /*0x10110f42*/
{
a4[1] = 27; /*0x10110f79*/
a4[2] = 0; /*0x10110f80*/
a4[3] = 0; /*0x10110f83*/
a4[4] = 0; /*0x10110f86*/
}
else
{
*(_DWORD *)(result + 12) = v6[4]; /*0x10110f47*/
*v6 = a6 + *a4; /*0x10110f50*/
v6[1] = 33; /*0x10110f52*/
v6[2] = a2; /*0x10110f59*/
v6[3] = a3; /*0x10110f5c*/
result = sub_10175F60(); /*0x10110f5f*/
a4[1] = 32; /*0x10110f68*/
a4[2] = a2; /*0x10110f6f*/
a4[3] = a3; /*0x10110f72*/
a4[4] = a5; /*0x10110f75*/
}
}
else
{
a4[1] = 27; /*0x10110f17*/
a4[2] = 0; /*0x10110f1e*/
a4[3] = 0; /*0x10110f21*/
a4[4] = 0; /*0x10110f24*/
}
return result; /*0x10110f27*/
}
