// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9CF0
// address: 0x101d9cf0
// end: 0x101d9d7c
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_101D9CF0@<al>(int a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4)
{
unsigned int v6; // edx
char result; // al
int v8; // ecx
unsigned __int8 v9; // al
_DWORD *v10; // edx

v6 = a1 & 0x1F; /*0x101d9d01*/
result = byte_10664254[v6]; /*0x101d9d04*/
if ( (((unsigned __int8)result & *(_BYTE *)(a3 + 10)) != 0 || v6 >= 4) && a4 >= 0 && *(_BYTE *)(a3 + 439) < 0x88u ) /*0x101d9d1e*/
{
sub_101D9C10(result: a4, a2: a3, a3: a2); /*0x101d9d22*/
v9 = *(_BYTE *)(v8 + 439); /*0x101d9d27*/
v10 = (_DWORD *)(v8 + 20 * v9 + 28952); /*0x101d9d33*/
result = v9 + 1; /*0x101d9d3a*/
*(_BYTE *)(v8 + 439) = result; /*0x101d9d3f*/
*v10 = 50; /*0x101d9d45*/
v10[1] = 0; /*0x101d9d4b*/
v10[2] = a2; /*0x101d9d52*/
if ( a1 == 31 ) /*0x101d9d55*/
v10[3] = 0; /*0x101d9d5a*/
else
v10[3] = a1 + 2; /*0x101d9d6d*/
v10[4] = 0; /*0x101d9d61*/
}
return result; /*0x101d9d57*/
}
