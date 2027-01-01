// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10033700
// address: 0x10033700
// end: 0x10033799
// pseudocode: provider-specific Hex-Rays C (not original source)

_BYTE *__usercall sub_10033700@<eax>(_BYTE *a1@<eax>, _BYTE *a2@<edx>, int a3@<edi>)
{
char v3; // cl
_BYTE *v4; // esi
_BYTE *v5; // eax
_BYTE *v6; // eax
_BYTE *v7; // ecx
_BYTE *result; // eax
_BYTE *v9; // eax
int i; // esi
char v11; // dl
_BYTE *v12; // eax
_BYTE *v13; // ecx
char v14; // dl

*a1 = *a2; /*0x10033703*/
v3 = a2[2]; /*0x10033705*/
v4 = a2 + 2; /*0x10033708*/
v5 = a1 + 1; /*0x1003370b*/
if ( (v3 & 0x10) != 0 ) /*0x1003370f*/
{
*v5 = a2[1]; /*0x10033714*/
v6 = v5 + 1; /*0x1003371a*/
v7 = a2 + 3; /*0x1003371e*/
*v6 = *v4 | 0x30; /*0x1003371f*/
result = v6 + 1; /*0x10033721*/
}
else
{
if ( (v3 & 0x20) != 0 ) /*0x10033727*/
*v5 = a2[1]; /*0x1003372c*/
else
*v5 = (a2[1] & 3) + 0x80; /*0x10033739*/
v9 = v5 + 1; /*0x1003373f*/
*v9 = *v4; /*0x10033740*/
result = v9 + 1; /*0x10033742*/
v7 = a2 + 3; /*0x10033743*/
}
if ( a3 != 0 ) /*0x10033746*/
{
for ( i = a3; i != 0; --i ) /*0x10033748*/
{
*result = *v7 & 0xFB; /*0x10033755*/
v11 = v7[1]; /*0x10033757*/
v12 = result + 1; /*0x1003375a*/
v13 = v7 + 1; /*0x1003375b*/
*v12 = v11; /*0x1003375c*/
v12[1] = v13[1]; /*0x10033761*/
v12[2] = v13[2]; /*0x10033767*/
v12[3] = v13[3]; /*0x1003376d*/
v12 += 4; /*0x10033770*/
*v12 = 0; /*0x10033773*/
v14 = v13[4]; /*0x10033776*/
v13 += 4; /*0x10033779*/
*++v12 = v13[1]; /*0x10033781*/
*++v12 = 0; /*0x10033784*/
v7 = v13 + 2; /*0x10033787*/
*++v12 = 0; /*0x10033789*/
*++v12 = v14 & 0xF7; /*0x10033790*/
result = v12 + 1; /*0x10033792*/
}
}
return result; /*0x10033797*/
}
