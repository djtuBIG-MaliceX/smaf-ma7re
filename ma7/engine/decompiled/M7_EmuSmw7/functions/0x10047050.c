// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10047050
// address: 0x10047050
// end: 0x100470f0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10047050@<eax>(int result@<eax>, int a2@<ecx>, int a3)
{
int v4; // edi
unsigned __int8 v5; // dl
_DWORD *v6; // ecx
int v7; // edx
unsigned __int8 v8; // bl
_DWORD *v9; // ecx

v4 = 16 * a3 + result; /*0x1004705f*/
*(_WORD *)(v4 + 1314) = 32639; /*0x10047066*/
*(_BYTE *)(v4 + 1310) = 127; /*0x1004706f*/
if ( a2 >= 0 ) /*0x10047076*/
{
v5 = *(_BYTE *)(result + 1820); /*0x10047078*/
v6 = (_DWORD *)(result + 20 * v5 + 1824); /*0x10047084*/
*(_BYTE *)(result + 1820) = v5 + 1; /*0x1004708d*/
v6[1] = a2; /*0x10047093*/
v6[3] = 0; /*0x10047096*/
v6[4] = 0; /*0x10047099*/
*v6 = 17; /*0x1004709c*/
v6[2] = a3; /*0x100470a2*/
v7 = *(_BYTE *)(v4 + 1310) & 0x7F; /*0x100470b0*/
*(_BYTE *)(v4 + 1310) = v7; /*0x100470b3*/
v8 = *(_BYTE *)(result + 1820); /*0x100470b9*/
v9 = (_DWORD *)(result + 20 * v8 + 1824); /*0x100470c5*/
*(_BYTE *)(result + 1820) = v8 + 1; /*0x100470ce*/
*v9 = 6; /*0x100470d6*/
v9[1] = 0; /*0x100470dc*/
v9[2] = a3; /*0x100470df*/
v9[3] = v7; /*0x100470e2*/
v9[4] = 0; /*0x100470e5*/
*(_DWORD *)(result + 60) += a2 << 12; /*0x100470e8*/
}
return result; /*0x100470eb*/
}
