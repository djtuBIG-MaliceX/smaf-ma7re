// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171190
// address: 0x10171190
// end: 0x101711f6
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10171190@<eax>(
_DWORD *result@<eax>,
_DWORD *a2@<edx>,
int a3@<ecx>,
int a4,
int a5,
int a6,
int a7)
{
int v7; // ecx
int v8; // esi
unsigned int v9; // ecx

v7 = a3 + result[230]; /*0x10171199*/
result[230] = v7; /*0x1017119b*/
v8 = 20 * v7 - result[231]; /*0x101711ad*/
if ( v8 >= 0 ) /*0x101711af*/
v9 = (unsigned int)(v8 * result[235] + 1023) >> 10; /*0x101711c4*/
else
v9 = 0; /*0x101711b1*/
*a2 = a4; /*0x101711cb*/
a2[2] = a5; /*0x101711d1*/
a2[3] = a6; /*0x101711d8*/
a2[1] = v9; /*0x101711df*/
a2[4] = a7; /*0x101711e2*/
result[231] += v9 * result[234]; /*0x101711ee*/
return result; /*0x101711f4*/
}
