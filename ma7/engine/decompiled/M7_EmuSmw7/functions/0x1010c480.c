// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010C480
// address: 0x1010c480
// end: 0x1010c506
// pseudocode: provider-specific Hex-Rays C (not original source)

_BYTE *__usercall sub_1010C480@<eax>(_BYTE *a1@<eax>, _BYTE *a2@<ecx>, int a3@<edi>)
{
char v4; // dl
_BYTE *v5; // ecx
_BYTE *v6; // eax
char v7; // dl
_BYTE *v8; // ecx
_BYTE *result; // eax
bool v10; // zf
char v11; // dl
_BYTE *v12; // eax
int i; // esi
char v14; // dl
_BYTE *v15; // eax
_BYTE *v16; // ecx
char v17; // dl

v4 = a2[1]; /*0x1010c483*/
v5 = a2 + 1; /*0x1010c489*/
if ( (v4 & 0x10) != 0 ) /*0x1010c48c*/
{
*a1 = *a2; /*0x1010c490*/
v6 = a1 + 1; /*0x1010c494*/
v7 = *v5 | 0x30; /*0x1010c495*/
v8 = v5 + 1; /*0x1010c498*/
*v6 = v7; /*0x1010c499*/
result = v6 + 1; /*0x1010c49b*/
}
else
{
v10 = (v4 & 0x20) == 0; /*0x1010c49e*/
v11 = *a2; /*0x1010c4a1*/
if ( v10 ) /*0x1010c4a3*/
v11 = (v11 & 3) + 0x80; /*0x1010c4a8*/
*a1 = v11; /*0x1010c4ab*/
v12 = a1 + 1; /*0x1010c4af*/
*v12 = *v5; /*0x1010c4b0*/
result = v12 + 1; /*0x1010c4b2*/
v8 = v5 + 1; /*0x1010c4b3*/
}
if ( a3 != 0 ) /*0x1010c4b6*/
{
for ( i = a3; i != 0; --i ) /*0x1010c4b8*/
{
*result = *v8 & 0xFB; /*0x1010c4c5*/
v14 = v8[1]; /*0x1010c4c7*/
v15 = result + 1; /*0x1010c4ca*/
v16 = v8 + 1; /*0x1010c4cb*/
*v15 = v14; /*0x1010c4cc*/
v15[1] = v16[1]; /*0x1010c4d1*/
v15[2] = v16[2]; /*0x1010c4d7*/
v15[3] = v16[3]; /*0x1010c4dd*/
v15 += 4; /*0x1010c4e0*/
*v15 = 0; /*0x1010c4e3*/
v17 = v16[4]; /*0x1010c4e6*/
v16 += 4; /*0x1010c4e9*/
*++v15 = v16[1]; /*0x1010c4f1*/
*++v15 = 0; /*0x1010c4f4*/
v8 = v16 + 2; /*0x1010c4f7*/
*++v15 = 0; /*0x1010c4f9*/
*++v15 = v17; /*0x1010c4fd*/
result = v15 + 1; /*0x1010c4ff*/
}
}
return result; /*0x1010c504*/
}
