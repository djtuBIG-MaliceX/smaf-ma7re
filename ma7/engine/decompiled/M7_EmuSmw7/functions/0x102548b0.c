// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102548B0
// address: 0x102548b0
// end: 0x1025492b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102548B0@<eax>(int result@<eax>, int a2@<edx>, int a3@<ecx>, int a4)
{
unsigned __int16 *v4; // eax
_DWORD *v5; // ecx
int v7; // ecx

if ( a4 != 0 ) /*0x102548b7*/
{
if ( a4 == 1 ) /*0x102548f2*/
{
v7 = a2 + 24 * a3 + 8; /*0x102548f9*/
result += 16 * a3 + 1304; /*0x10254904*/
*(_WORD *)result = *(_WORD *)(v7 + 8); /*0x1025490b*/
*(_BYTE *)(result + 5) = *(_BYTE *)v7; /*0x10254910*/
*(_BYTE *)(result + 6) = *(_BYTE *)(v7 + 4); /*0x10254916*/
*(_WORD *)(result + 10) = *(_WORD *)(v7 + 12); /*0x1025491d*/
*(_WORD *)(result + 12) = *(_WORD *)(v7 + 16); /*0x10254925*/
}
}
else
{
v4 = (unsigned __int16 *)(16 * a3 + result + 1304); /*0x102548be*/
v5 = (_DWORD *)(a2 + 24 * a3 + 8); /*0x102548c8*/
v5[2] = *v4; /*0x102548cf*/
*v5 = *((unsigned __int8 *)v4 + 5); /*0x102548d6*/
v5[1] = *((unsigned __int8 *)v4 + 6); /*0x102548dc*/
v5[3] = v4[5]; /*0x102548e3*/
result = v4[6]; /*0x102548e6*/
v5[4] = result; /*0x102548ea*/
}
return result; /*0x102548ed*/
}
