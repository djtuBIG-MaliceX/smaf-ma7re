// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101003B0
// address: 0x101003b0
// end: 0x101003d9
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101003B0@<eax>(int a1@<edi>, int a2@<esi>, unsigned int a3)
{
_BYTE *v3; // ecx
unsigned int result; // eax

v3 = *(_BYTE **)(a2 + 4); /*0x101003b0*/
result = 0; /*0x101003b3*/
if ( a1 != 0 && *(_DWORD *)(a2 + 8) != 0 ) /*0x101003c3*/
{
do /*0x101003d5*/
{
if ( result >= a3 ) /*0x101003c7*/
break; /*0x101003c7*/
*v3++ = *(_BYTE *)(result + a1); /*0x101003cc*/
++result; /*0x101003d2*/
}
while ( result < *(_DWORD *)(a2 + 8) ); /*0x101003d5*/
}
return result; /*0x101003d7*/
}
