// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A9A30
// address: 0x100a9a30
// end: 0x100a9aaa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A9A30@<eax>(
int result@<eax>,
int a2@<ebx>,
unsigned int a3@<edi>,
_DWORD *a4@<esi>,
int a5,
int a6)
{
_DWORD *v6; // edx

if ( a3 < 0x20 ) /*0x100a9a33*/
{
if ( *(_BYTE *)(a3 + result + 2 * a3 + 3488 + 1744) == 0xFF || (v6 = *(_DWORD **)(result + 12)) == nullptr ) /*0x100a9a62*/
{
a4[1] = 27; /*0x100a9a99*/
a4[2] = 0; /*0x100a9aa0*/
a4[3] = 0; /*0x100a9aa3*/
a4[4] = 0; /*0x100a9aa6*/
}
else
{
*(_DWORD *)(result + 12) = v6[4]; /*0x100a9a67*/
*v6 = a6 + *a4; /*0x100a9a70*/
v6[1] = 33; /*0x100a9a72*/
v6[2] = a2; /*0x100a9a79*/
v6[3] = a3; /*0x100a9a7c*/
result = sub_10175F60(); /*0x100a9a7f*/
a4[1] = 32; /*0x100a9a88*/
a4[2] = a2; /*0x100a9a8f*/
a4[3] = a3; /*0x100a9a92*/
a4[4] = a5; /*0x100a9a95*/
}
}
else
{
a4[1] = 27; /*0x100a9a37*/
a4[2] = 0; /*0x100a9a3e*/
a4[3] = 0; /*0x100a9a41*/
a4[4] = 0; /*0x100a9a44*/
}
return result; /*0x100a9a47*/
}
