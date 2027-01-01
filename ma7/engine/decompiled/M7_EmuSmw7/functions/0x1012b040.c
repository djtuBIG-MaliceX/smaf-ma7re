// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012B040
// address: 0x1012b040
// end: 0x1012b0c4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1012B040@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4)
{
int v5; // esi

if ( a1 > 0x7F ) /*0x1012b043*/
return -1; /*0x1012b048*/
v5 = word_1077D4A4 + a4 + 96; /*0x1012b056*/
if ( v5 < 0 ) /*0x1012b05c*/
{
v5 = 0; /*0x1012b0ac*/
}
else if ( v5 > 127 ) /*0x1012b061*/
{
v5 = 127; /*0x1012b063*/
}
if ( a1 != 0 && *(unsigned __int8 *)(a3 + 4 * a1 + 526) == a2 ) /*0x1012b076*/
{
if ( *(__int16 *)(a3 + 4 * a1 + 528) == v5 ) /*0x1012b082*/
return -1; /*0x1012b0a6*/
if ( a2 == 0 || a1 >= 2 && *(unsigned __int8 *)(a3 + 4 * a1 + 522) == a2 ) /*0x1012b097*/
{
*(_WORD *)(a3 + 4 * a1 + 528) = v5; /*0x1012b099*/
return -1; /*0x1012b099*/
}
}
*(_WORD *)(a3 + 4 * a1 + 532) = v5; /*0x1012b0b0*/
*(_BYTE *)(a3 + 4 * a1 + 530) = a2; /*0x1012b0b9*/
return 0; /*0x1012b048*/
}
