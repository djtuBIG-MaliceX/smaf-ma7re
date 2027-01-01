// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10202A00
// address: 0x10202a00
// end: 0x10202a84
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10202A00@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4)
{
int v5; // esi

if ( a1 > 0x7F ) /*0x10202a03*/
return -1; /*0x10202a08*/
v5 = word_1078DA54 + a4 + 96; /*0x10202a16*/
if ( v5 < 0 ) /*0x10202a1c*/
{
v5 = 0; /*0x10202a6c*/
}
else if ( v5 > 127 ) /*0x10202a21*/
{
v5 = 127; /*0x10202a23*/
}
if ( a1 != 0 && *(unsigned __int8 *)(a3 + 4 * a1 + 526) == a2 ) /*0x10202a36*/
{
if ( *(__int16 *)(a3 + 4 * a1 + 528) == v5 ) /*0x10202a42*/
return -1; /*0x10202a66*/
if ( a2 == 0 || a1 >= 2 && *(unsigned __int8 *)(a3 + 4 * a1 + 522) == a2 ) /*0x10202a57*/
{
*(_WORD *)(a3 + 4 * a1 + 528) = v5; /*0x10202a59*/
return -1; /*0x10202a59*/
}
}
*(_WORD *)(a3 + 4 * a1 + 532) = v5; /*0x10202a70*/
*(_BYTE *)(a3 + 4 * a1 + 530) = a2; /*0x10202a79*/
return 0; /*0x10202a08*/
}
