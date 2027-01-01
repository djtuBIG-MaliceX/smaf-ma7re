// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D93F0
// address: 0x101d93f0
// end: 0x101d948d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D93F0@<eax>(int result@<eax>, int a2@<edx>, int a3@<esi>, int a4, int a5)
{
char v5; // di
unsigned __int8 v6; // cl
_DWORD *v7; // eax
unsigned int v8; // ecx

v5 = result; /*0x101d93f3*/
if ( a3 >= 0 ) /*0x101d93f5*/
{
v6 = *(_BYTE *)(a2 + 439); /*0x101d93fb*/
if ( v6 < 0x88u ) /*0x101d9404*/
{
*(_BYTE *)(a2 + 439) = v6 + 1; /*0x101d940f*/
v7 = (_DWORD *)(a2 + 20 * v6 + 28952); /*0x101d941c*/
v7[2] = a4; /*0x101d9423*/
*v7 = 34; /*0x101d942a*/
v7[1] = a3; /*0x101d9430*/
v7[3] = a5; /*0x101d9433*/
if ( *(_BYTE *)(a2 + 13) == 0 || *(_BYTE *)(a2 + 31859) == 1 ) /*0x101d9444*/
v8 = dword_10663B50[v5 & 0x7F]; /*0x101d9455*/
else
v8 = dword_10663D50[v5 & 0x7F]; /*0x101d9449*/
if ( v8 > 0xC0 ) /*0x101d9462*/
v8 = 192; /*0x101d9464*/
v7[4] = dword_10663F50[v8]; /*0x101d9470*/
result = (a3 * *(unsigned __int8 *)(a2 + 1)) << 10; /*0x101d9480*/
*(_DWORD *)(a2 + 496) += result; /*0x101d9485*/
}
}
return result; /*0x101d948b*/
}
