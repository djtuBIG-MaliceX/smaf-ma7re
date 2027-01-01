// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017DA20
// address: 0x1017da20
// end: 0x1017da70
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017DA20@<eax>(int result@<eax>, int a2@<edx>, int a3@<ecx>, int a4)
{
char v5; // di
unsigned __int8 v6; // cl
_DWORD *v7; // eax

v5 = result; /*0x1017da26*/
if ( a3 >= 0 ) /*0x1017da28*/
{
v6 = *(_BYTE *)(a2 + 1820); /*0x1017da2a*/
*(_BYTE *)(a2 + 1820) = v6 + 1; /*0x1017da35*/
v7 = (_DWORD *)(a2 + 20 * v6 + 1824); /*0x1017da42*/
v7[1] = a3; /*0x1017da49*/
*v7 = 5; /*0x1017da4f*/
v7[2] = a4; /*0x1017da55*/
v7[3] = v5 & 0x7F; /*0x1017da58*/
v7[4] = 0; /*0x1017da5b*/
result = (a3 << 12) + *(_DWORD *)(a2 + 60); /*0x1017da68*/
*(_DWORD *)(a2 + 60) = result; /*0x1017da6a*/
}
return result; /*0x1017da6d*/
}
