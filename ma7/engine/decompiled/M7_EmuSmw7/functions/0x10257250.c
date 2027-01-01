// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10257250
// address: 0x10257250
// end: 0x102572dc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10257250@<eax>(int a1@<esi>)
{
unsigned __int8 v1; // cl
int result; // eax

*(_BYTE *)a1 = 127; /*0x1025725b*/
*(_BYTE *)(a1 + 4) = 64; /*0x1025725e*/
*(_WORD *)(a1 + 2) = 0x2000; /*0x10257261*/
*(_BYTE *)(a1 + 5) = 76; /*0x10257265*/
v1 = 0; /*0x10257269*/
do /*0x102572d7*/
{
if ( v1 == 9 ) /*0x10257273*/
*(_BYTE *)(a1 + 244) = 0x80; /*0x10257275*/
else
*(_BYTE *)(26 * v1 + a1 + 10) = 0; /*0x10257284*/
result = a1 + 26 * v1++; /*0x1025728e*/
*(_BYTE *)(result + 11) = 0; /*0x10257295*/
*(_BYTE *)(result + 12) = 0; /*0x10257298*/
*(_BYTE *)(result + 13) = 100; /*0x1025729b*/
*(_BYTE *)(result + 24) = 64; /*0x1025729f*/
*(_BYTE *)(result + 15) = 127; /*0x102572a2*/
*(_BYTE *)(result + 16) = 0; /*0x102572a6*/
*(_WORD *)(result + 28) = 0x2000; /*0x102572a9*/
*(_BYTE *)(result + 17) = 2; /*0x102572ad*/
*(_BYTE *)(result + 18) = 1; /*0x102572b1*/
*(_BYTE *)(result + 19) = 64; /*0x102572b5*/
*(_WORD *)(result + 30) = 0x2000; /*0x102572b8*/
*(_BYTE *)(result + 20) = 64; /*0x102572bc*/
*(_BYTE *)(result + 21) = 64; /*0x102572bf*/
*(_BYTE *)(result + 22) = 127; /*0x102572c2*/
*(_BYTE *)(result + 23) = 40; /*0x102572c6*/
*(_BYTE *)(result + 25) = 0; /*0x102572ca*/
*(_WORD *)(result + 32) = 0; /*0x102572cd*/
*(_BYTE *)(result + 8) = 0; /*0x102572d1*/
*(_BYTE *)(result + 9) = 0; /*0x102572d4*/
}
while ( v1 < 0x10u ); /*0x102572d7*/
return result; /*0x102572d9*/
}
