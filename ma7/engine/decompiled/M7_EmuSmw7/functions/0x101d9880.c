// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9880
// address: 0x101d9880
// end: 0x101d9933
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D9880@<eax>(int a1@<eax>, int a2@<ecx>, int a3@<edi>, int a4, int a5)
{
int v5; // edx
int result; // eax
int v7; // esi
char v8; // cl
unsigned __int8 v9; // dl
_DWORD *v10; // eax

v5 = dword_10663988[a1]; /*0x101d9880*/
result = a5; /*0x101d9887*/
v7 = v5 + 2 * a5; /*0x101d9891*/
if ( v7 >= 0 ) /*0x101d9896*/
{
if ( v7 > 127 ) /*0x101d989f*/
v7 = 127; /*0x101d98a1*/
}
else
{
v7 = 0; /*0x101d9898*/
}
if ( a4 >= 0 ) /*0x101d98a8*/
{
v9 = *(_BYTE *)(a2 + 439); /*0x101d98c9*/
if ( v9 < 0x88u ) /*0x101d98d2*/
{
*(_BYTE *)(a2 + 439) = v9 + 1; /*0x101d98d9*/
v10 = (_DWORD *)(a2 + 20 * v9 + 28952); /*0x101d98e2*/
*v10 = 21; /*0x101d98ec*/
v10[1] = a4; /*0x101d98f2*/
v10[2] = a3; /*0x101d98f5*/
if ( *(_BYTE *)(a2 + 20 * a3 + 27463) != 0 ) /*0x101d9900*/
*(_DWORD *)(a2 + 20 * v9 + 28964) = v7 << 7; /*0x101d990e*/
else
*(_DWORD *)(a2 + 20 * v9 + 28964) = 0; /*0x101d9902*/
*(_DWORD *)(a2 + 20 * v9 + 28968) = 0; /*0x101d9911*/
result = (a4 * *(unsigned __int8 *)(a2 + 1)) << 10; /*0x101d9925*/
*(_DWORD *)(a2 + 496) += result; /*0x101d992a*/
}
}
else
{
result = a2 + 20 * a3; /*0x101d98ad*/
v8 = *(_BYTE *)(result + 27463); /*0x101d98b0*/
*(_WORD *)(result + 27474) = (_WORD)v7 << 7; /*0x101d98b9*/
*(_BYTE *)(result + 27462) = v8; /*0x101d98c1*/
}
return result; /*0x101d98c0*/
}
