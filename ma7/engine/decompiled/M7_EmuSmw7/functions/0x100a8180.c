// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A8180
// address: 0x100a8180
// end: 0x100a826a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A8180@<eax>(_DWORD *a1@<eax>, int a2@<edi>)
{
char *v3; // esi
char v4; // cl
int v5; // eax
char v6; // dl
int v7; // esi
int v8; // esi
int result; // eax
int v10; // ecx
int v11; // ecx
unsigned __int8 v12; // al

v3 = (char *)(a1[6] + a1[5]); /*0x100a818a*/
v4 = *v3; /*0x100a818c*/
if ( *v3 == 0 ) /*0x100a8192*/
{
if ( (v3[1] & 0x30) == 0x30 ) /*0x100a8230*/
{
v11 = 3; /*0x100a823b*/
if ( v3[1] == 55 ) /*0x100a8240*/
{
v12 = v3[2]; /*0x100a8242*/
if ( v12 < 0x80u ) /*0x100a8247*/
*(_BYTE *)(a2 + 6016) = v12; /*0x100a8249*/
}
}
else
{
v11 = 2; /*0x100a8232*/
}
result = v11 + a1[6]; /*0x100a8252*/
LABEL_19:
a1[1] = 27; /*0x100a8254*/
a1[2] = 0; /*0x100a825c*/
a1[3] = 0; /*0x100a825f*/
a1[4] = 0; /*0x100a8262*/
a1[6] = result; /*0x100a8265*/
return result; /*0x100a8265*/
}
if ( v4 != -1 ) /*0x100a819b*/
{
v5 = (unsigned __int8)v3[1]; /*0x100a819f*/
if ( (unsigned __int8)v5 < 0x80u ) /*0x100a81a4*/
{
v7 = 1; /*0x100a81c3*/
}
else
{
v6 = v3[2]; /*0x100a81a8*/
v7 = 2; /*0x100a81b2*/
v5 = (v6 & 0x7F) + (((v5 & 0x7F) + 1) << 7); /*0x100a81ba*/
}
v8 = v7 + 1; /*0x100a81c8*/
if ( (v4 & 0xC0) == 0 ) /*0x100a81cc*/
{
sub_100A7780(a1, a2, a3: v4 & 0x3F, a4: *(unsigned __int8 *)(a2 + 6016), a5: v5); /*0x100a81e3*/
result = v8 + a1[6]; /*0x100a81ee*/
a1[6] = result; /*0x100a81f1*/
return result; /*0x100a81f5*/
}
result = v8 + a1[6]; /*0x100a81d1*/
goto LABEL_19; /*0x100a81d3*/
}
if ( v3[1] == -16 ) /*0x100a81fa*/
result = (unsigned __int8)v3[2] + 3; /*0x100a8200*/
else
result = 2; /*0x100a8205*/
v10 = a1[6]; /*0x100a820a*/
a1[1] = 27; /*0x100a8210*/
a1[2] = 0; /*0x100a8217*/
a1[3] = 0; /*0x100a821a*/
a1[4] = 0; /*0x100a821d*/
a1[6] = result + v10; /*0x100a8220*/
return result; /*0x100a81f0*/
}
