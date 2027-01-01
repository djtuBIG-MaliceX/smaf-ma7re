// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017D7F0
// address: 0x1017d7f0
// end: 0x1017d839
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1017D7F0@<eax>(int a1@<edx>, char *a2@<ecx>, int a3@<edi>, unsigned int a4)
{
char *v4; // esi
unsigned int result; // eax
char v6; // dl
unsigned int i; // ebp

v4 = &a2[a1]; /*0x1017d7f3*/
result = 0; /*0x1017d7fa*/
while ( result < a4 ) /*0x1017d7fe*/
{
v6 = *a2++; /*0x1017d800*/
if ( a2 >= v4 ) /*0x1017d805*/
break; /*0x1017d805*/
for ( i = 0; i < 7; ++i ) /*0x1017d807*/
{
v6 *= 2; /*0x1017d810*/
*(_BYTE *)(++result + a3 - 1) = *a2 | v6 & 0x80; /*0x1017d81a*/
if ( ++a2 >= v4 ) /*0x1017d821*/
break; /*0x1017d821*/
if ( result >= a4 ) /*0x1017d827*/
return result; /*0x1017d827*/
}
}
return result; /*0x1017d835*/
}
