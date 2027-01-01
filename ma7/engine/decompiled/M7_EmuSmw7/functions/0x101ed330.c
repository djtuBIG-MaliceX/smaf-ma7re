// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED330
// address: 0x101ed330
// end: 0x101ed388
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ED330@<eax>(char a1@<al>, int a2@<edx>, int a3@<ecx>, int a4@<edi>)
{
int v5; // ebx
int result; // eax
unsigned __int8 v7; // dl
_DWORD *v8; // eax

v5 = a1 & 0x7F; /*0x101ed338*/
result = 16 * a4; /*0x101ed33b*/
*(_BYTE *)(16 * a4 + a3 + 1309) = v5; /*0x101ed340*/
if ( a2 >= 0 ) /*0x101ed347*/
{
v7 = *(_BYTE *)(a3 + 1948); /*0x101ed349*/
v8 = (_DWORD *)(a3 + 20 * v7 + 1952); /*0x101ed355*/
*(_BYTE *)(a3 + 1948) = v7 + 1; /*0x101ed35e*/
v8[1] = a2; /*0x101ed364*/
*v8 = 4; /*0x101ed367*/
v8[2] = a4; /*0x101ed36d*/
v8[3] = v5; /*0x101ed370*/
v8[4] = 0; /*0x101ed373*/
result = (a2 << 12) + *(_DWORD *)(a3 + 60); /*0x101ed380*/
*(_DWORD *)(a3 + 60) = result; /*0x101ed382*/
}
return result; /*0x101ed385*/
}
