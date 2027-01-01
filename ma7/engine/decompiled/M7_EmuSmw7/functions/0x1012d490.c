// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012D490
// address: 0x1012d490
// end: 0x1012d54e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1012D490@<eax>(int a1@<eax>, unsigned int a2@<ecx>, char a3, int a4)
{
int v6; // eax
int v7; // eax
int v8; // esi
char v9; // bl
int v10; // esi
unsigned int v11; // esi

if ( a2 > 0x7F ) /*0x1012d49a*/
return -1; /*0x1012d49c*/
v6 = dword_1077DE60 + a4; /*0x1012d4ac*/
if ( dword_1077DE60 + a4 > 69300 ) /*0x1012d4b3*/
{
if ( v6 >= -69300 ) /*0x1012d4c3*/
v6 = 69300; /*0x1012d4cc*/
else
v6 = -69300; /*0x1012d4c5*/
}
else if ( v6 < -69300 ) /*0x1012d4ba*/
{
v6 = -69300; /*0x1012d4c5*/
}
v7 = v6 + 0x2000; /*0x1012d4d1*/
if ( v7 <= 0x3FFF ) /*0x1012d4db*/
{
if ( v7 < 0 ) /*0x1012d4e6*/
v7 = 0; /*0x1012d4e8*/
}
else
{
v7 = 0x3FFF; /*0x1012d4dd*/
}
if ( a2 != 0 ) /*0x1012d4ed*/
{
v8 = a1 + 2 * a2; /*0x1012d4ef*/
v9 = *(_BYTE *)(v8 + a2 + 266); /*0x1012d4f2*/
v10 = a2 + v8; /*0x1012d4f9*/
if ( v9 == a3 && (*(unsigned __int8 *)(v10 + 268) << 7) + *(unsigned __int8 *)(a2 + a1 + 2 * a2 + 178 + 89) == v7 ) /*0x1012d519*/
return -1; /*0x1012d51d*/
}
v11 = a2 + a1 + 2 * a2; /*0x1012d525*/
*(_BYTE *)(v11 + 269) = a3; /*0x1012d527*/
*(_BYTE *)(v11 + 271) = ((unsigned int)v7 >> 7) & 0x7F; /*0x1012d53c*/
*(_BYTE *)(a2 + a1 + 2 * a2 + 180 + 90) = v7 & 0x7F; /*0x1012d546*/
return 0; /*0x1012d49f*/
}
