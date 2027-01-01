// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017DB60
// address: 0x1017db60
// end: 0x1017dbad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017DB60@<eax>(int result@<eax>, int a2@<edx>, int a3)
{
int v3; // esi
unsigned __int8 v4; // cl
_DWORD *v5; // eax

v3 = result; /*0x1017db61*/
if ( result >= 0 ) /*0x1017db65*/
{
v4 = *(_BYTE *)(a2 + 1820); /*0x1017db67*/
*(_BYTE *)(a2 + 1820) = v4 + 1; /*0x1017db72*/
v5 = (_DWORD *)(a2 + 20 * v4 + 1824); /*0x1017db7f*/
v5[1] = v3; /*0x1017db86*/
*v5 = 18; /*0x1017db89*/
v5[2] = a3; /*0x1017db8f*/
v5[3] = 0; /*0x1017db92*/
v5[4] = 0; /*0x1017db99*/
result = (v3 << 12) + *(_DWORD *)(a2 + 60); /*0x1017dba6*/
*(_DWORD *)(a2 + 60) = result; /*0x1017dba8*/
}
return result; /*0x1017dbab*/
}
