// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017D9C0
// address: 0x1017d9c0
// end: 0x1017da17
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017D9C0@<eax>(int result@<eax>, int a2@<edx>, int a3@<ecx>, int a4)
{
char v5; // di
unsigned __int8 v6; // cl
_DWORD *v7; // eax

v5 = result; /*0x1017d9c6*/
if ( a3 >= 0 ) /*0x1017d9c8*/
{
v6 = *(_BYTE *)(a2 + 1820); /*0x1017d9ca*/
*(_BYTE *)(a2 + 1820) = v6 + 1; /*0x1017d9d5*/
v7 = (_DWORD *)(a2 + 20 * v6 + 1824); /*0x1017d9e2*/
v7[1] = a3; /*0x1017d9e9*/
*v7 = 3; /*0x1017d9ec*/
v7[2] = a4; /*0x1017d9f2*/
v7[3] = (unsigned __int8)byte_10596CF8[v5 & 0x7F]; /*0x1017d9ff*/
v7[4] = 0; /*0x1017da02*/
result = (a3 << 12) + *(_DWORD *)(a2 + 60); /*0x1017da0f*/
*(_DWORD *)(a2 + 60) = result; /*0x1017da11*/
}
return result; /*0x1017da14*/
}
