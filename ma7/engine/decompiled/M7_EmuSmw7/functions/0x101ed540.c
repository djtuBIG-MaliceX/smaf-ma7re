// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED540
// address: 0x101ed540
// end: 0x101ed58d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ED540@<eax>(int result@<eax>, int a2@<edx>, int a3, int a4)
{
int v4; // esi
unsigned __int8 v5; // cl
_DWORD *v6; // eax

v4 = result; /*0x101ed541*/
if ( result >= 0 ) /*0x101ed545*/
{
v5 = *(_BYTE *)(a2 + 1948); /*0x101ed547*/
*(_BYTE *)(a2 + 1948) = v5 + 1; /*0x101ed552*/
v6 = (_DWORD *)(a2 + 20 * v5 + 1952); /*0x101ed55f*/
v6[2] = a3; /*0x101ed566*/
v6[1] = v4; /*0x101ed56d*/
*v6 = 10; /*0x101ed570*/
v6[3] = a4; /*0x101ed576*/
v6[4] = 0; /*0x101ed579*/
result = (v4 << 12) + *(_DWORD *)(a2 + 60); /*0x101ed586*/
*(_DWORD *)(a2 + 60) = result; /*0x101ed588*/
}
return result; /*0x101ed58b*/
}
