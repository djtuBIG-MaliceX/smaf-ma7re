// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C3BD0
// address: 0x100c3bd0
// end: 0x100c3c54
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C3BD0@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4)
{
int v5; // esi

if ( a1 > 0x7F ) /*0x100c3bd3*/
return -1; /*0x100c3bd8*/
v5 = word_107751CC + a4 + 96; /*0x100c3be6*/
if ( v5 < 0 ) /*0x100c3bec*/
{
v5 = 0; /*0x100c3c3c*/
}
else if ( v5 > 127 ) /*0x100c3bf1*/
{
v5 = 127; /*0x100c3bf3*/
}
if ( a1 != 0 && *(unsigned __int8 *)(a3 + 4 * a1 + 526) == a2 ) /*0x100c3c06*/
{
if ( *(__int16 *)(a3 + 4 * a1 + 528) == v5 ) /*0x100c3c12*/
return -1; /*0x100c3c36*/
if ( a2 == 0 || a1 >= 2 && *(unsigned __int8 *)(a3 + 4 * a1 + 522) == a2 ) /*0x100c3c27*/
{
*(_WORD *)(a3 + 4 * a1 + 528) = v5; /*0x100c3c29*/
return -1; /*0x100c3c29*/
}
}
*(_WORD *)(a3 + 4 * a1 + 532) = v5; /*0x100c3c40*/
*(_BYTE *)(a3 + 4 * a1 + 530) = a2; /*0x100c3c49*/
return 0; /*0x100c3bd8*/
}
