// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10041780
// address: 0x10041780
// end: 0x100417fa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10041780@<eax>(
int result@<eax>,
int a2@<ebx>,
unsigned int a3@<edi>,
_DWORD *a4@<esi>,
int a5,
int a6)
{
_DWORD *v6; // edx

if ( a3 < 0x20 ) /*0x10041783*/
{
if ( *(_BYTE *)(a3 + result + 2 * a3 + 3488 + 1744) == 0xFF || (v6 = *(_DWORD **)(result + 12)) == nullptr ) /*0x100417b2*/
{
a4[1] = 27; /*0x100417e9*/
a4[2] = 0; /*0x100417f0*/
a4[3] = 0; /*0x100417f3*/
a4[4] = 0; /*0x100417f6*/
}
else
{
*(_DWORD *)(result + 12) = v6[4]; /*0x100417b7*/
*v6 = a6 + *a4; /*0x100417c0*/
v6[1] = 33; /*0x100417c2*/
v6[2] = a2; /*0x100417c9*/
v6[3] = a3; /*0x100417cc*/
result = sub_10175F60(); /*0x100417cf*/
a4[1] = 32; /*0x100417d8*/
a4[2] = a2; /*0x100417df*/
a4[3] = a3; /*0x100417e2*/
a4[4] = a5; /*0x100417e5*/
}
}
else
{
a4[1] = 27; /*0x10041787*/
a4[2] = 0; /*0x1004178e*/
a4[3] = 0; /*0x10041791*/
a4[4] = 0; /*0x10041794*/
}
return result; /*0x10041797*/
}
