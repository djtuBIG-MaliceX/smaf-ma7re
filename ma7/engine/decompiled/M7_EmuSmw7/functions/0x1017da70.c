// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017DA70
// address: 0x1017da70
// end: 0x1017dabd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017DA70@<eax>(int result@<eax>, int a2@<edx>, int a3, int a4)
{
int v4; // esi
unsigned __int8 v5; // cl
_DWORD *v6; // eax

v4 = result; /*0x1017da71*/
if ( result >= 0 ) /*0x1017da75*/
{
v5 = *(_BYTE *)(a2 + 1820); /*0x1017da77*/
*(_BYTE *)(a2 + 1820) = v5 + 1; /*0x1017da82*/
v6 = (_DWORD *)(a2 + 20 * v5 + 1824); /*0x1017da8f*/
v6[2] = a3; /*0x1017da96*/
v6[1] = v4; /*0x1017da9d*/
*v6 = 14; /*0x1017daa0*/
v6[3] = a4; /*0x1017daa6*/
v6[4] = 0; /*0x1017daa9*/
result = (v4 << 12) + *(_DWORD *)(a2 + 60); /*0x1017dab6*/
*(_DWORD *)(a2 + 60) = result; /*0x1017dab8*/
}
return result; /*0x1017dabb*/
}
