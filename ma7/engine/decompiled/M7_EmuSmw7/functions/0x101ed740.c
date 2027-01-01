// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED740
// address: 0x101ed740
// end: 0x101ed78d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ED740@<eax>(int result@<eax>, int a2@<edx>, int a3)
{
int v3; // esi
unsigned __int8 v4; // cl
_DWORD *v5; // eax

v3 = result; /*0x101ed741*/
if ( result >= 0 ) /*0x101ed745*/
{
v4 = *(_BYTE *)(a2 + 1948); /*0x101ed747*/
*(_BYTE *)(a2 + 1948) = v4 + 1; /*0x101ed752*/
v5 = (_DWORD *)(a2 + 20 * v4 + 1952); /*0x101ed75f*/
v5[1] = v3; /*0x101ed766*/
*v5 = 16; /*0x101ed769*/
v5[2] = a3; /*0x101ed76f*/
v5[3] = 0; /*0x101ed772*/
v5[4] = 0; /*0x101ed779*/
result = (v3 << 12) + *(_DWORD *)(a2 + 60); /*0x101ed786*/
*(_DWORD *)(a2 + 60) = result; /*0x101ed788*/
}
return result; /*0x101ed78b*/
}
