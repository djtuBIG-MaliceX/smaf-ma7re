// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9490
// address: 0x101d9490
// end: 0x101d95d6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D9490@<eax>(int result@<eax>, int a2@<ebx>, int a3@<edi>, int a4, char a5)
{
int v5; // esi
int v6; // eax
unsigned __int8 v7; // cl
_DWORD *v8; // eax
unsigned int v9; // ecx

v5 = result; /*0x101d9496*/
if ( result < 0 ) /*0x101d949a*/
{
*(_BYTE *)(a3 + 280) = a4; /*0x101d95c8*/
*(_BYTE *)(a3 + 279) = a2; /*0x101d95ce*/
}
else
{
if ( *(_BYTE *)(a3 + 31854) == 1 ) /*0x101d94a7*/
{
result = sub_101D9390(a1: a3, a2: result, a3: *(unsigned __int8 *)(a3 + 279), a4: *(unsigned __int8 *)(a3 + 280)); /*0x101d94bb*/
v5 = 0; /*0x101d94c3*/
}
if ( *(_BYTE *)(a3 + 439) >= 0x88u ) /*0x101d94cc*/
{
*(_BYTE *)(a3 + 280) = a4; /*0x101d95b5*/
*(_BYTE *)(a3 + 279) = a2; /*0x101d95bb*/
}
else
{
if ( *(_BYTE *)(a3 + a2 + 183) != 0xFF && *(_BYTE *)(a3 + 31854) > 1u ) /*0x101d94e3*/
{
v6 = sub_101D8FD0(a1: *(unsigned __int8 *)(a3 + 2), a2: *(unsigned __int8 *)(a3 + a2 + 215), a3: 0); /*0x101d94f3*/
sub_101D93F0(result: v6, a2: a3, a3: v5, a4: a2, a5: *(unsigned __int8 *)(a3 + a2 + 183)); /*0x101d9504*/
*(_BYTE *)(a3 + a2 + 183) = -1; /*0x101d950c*/
*(_BYTE *)(a3 + a2 + 215) = 0; /*0x101d9514*/
v5 = 0; /*0x101d951c*/
}
v7 = *(_BYTE *)(a3 + 439); /*0x101d951e*/
*(_BYTE *)(a3 + 439) = v7 + 1; /*0x101d952d*/
v8 = (_DWORD *)(a3 + 20 * v7 + 28952); /*0x101d9536*/
*v8 = 32; /*0x101d953d*/
v8[1] = v5; /*0x101d9543*/
v8[2] = a2; /*0x101d9546*/
v8[3] = a4; /*0x101d9549*/
if ( *(_BYTE *)(a3 + 13) == 0 || *(_BYTE *)(a3 + 31859) == 1 ) /*0x101d955a*/
v9 = dword_10663B50[a5 & 0x7F]; /*0x101d956b*/
else
v9 = dword_10663D50[a5 & 0x7F]; /*0x101d955f*/
if ( v9 > 0xC0 ) /*0x101d9578*/
v9 = 192; /*0x101d957a*/
v8[4] = dword_10663F50[v9]; /*0x101d9586*/
result = (v5 * *(unsigned __int8 *)(a3 + 1)) << 10; /*0x101d9596*/
*(_DWORD *)(a3 + 496) += result; /*0x101d959c*/
*(_BYTE *)(a3 + 280) = a4; /*0x101d95a2*/
*(_BYTE *)(a3 + 279) = a2; /*0x101d95a8*/
}
}
return result; /*0x101d959b*/
}
