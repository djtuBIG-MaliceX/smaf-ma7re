// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10192210
// address: 0x10192210
// end: 0x10192294
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10192210@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4)
{
int v5; // esi

if ( a1 > 0x7F ) /*0x10192213*/
return -1; /*0x10192218*/
v5 = word_1078577C + a4 + 96; /*0x10192226*/
if ( v5 < 0 ) /*0x1019222c*/
{
v5 = 0; /*0x1019227c*/
}
else if ( v5 > 127 ) /*0x10192231*/
{
v5 = 127; /*0x10192233*/
}
if ( a1 != 0 && *(unsigned __int8 *)(a3 + 4 * a1 + 526) == a2 ) /*0x10192246*/
{
if ( *(__int16 *)(a3 + 4 * a1 + 528) == v5 ) /*0x10192252*/
return -1; /*0x10192276*/
if ( a2 == 0 || a1 >= 2 && *(unsigned __int8 *)(a3 + 4 * a1 + 522) == a2 ) /*0x10192267*/
{
*(_WORD *)(a3 + 4 * a1 + 528) = v5; /*0x10192269*/
return -1; /*0x10192269*/
}
}
*(_WORD *)(a3 + 4 * a1 + 532) = v5; /*0x10192280*/
*(_BYTE *)(a3 + 4 * a1 + 530) = a2; /*0x10192289*/
return 0; /*0x10192218*/
}
