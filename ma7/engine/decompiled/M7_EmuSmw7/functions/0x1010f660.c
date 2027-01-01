// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010F660
// address: 0x1010f660
// end: 0x1010f74a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010F660@<eax>(_DWORD *a1@<eax>, int a2@<edi>)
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

v3 = (char *)(a1[6] + a1[5]); /*0x1010f66a*/
v4 = *v3; /*0x1010f66c*/
if ( *v3 == 0 ) /*0x1010f672*/
{
if ( (v3[1] & 0x30) == 0x30 ) /*0x1010f710*/
{
v11 = 3; /*0x1010f71b*/
if ( v3[1] == 55 ) /*0x1010f720*/
{
v12 = v3[2]; /*0x1010f722*/
if ( v12 < 0x80u ) /*0x1010f727*/
*(_BYTE *)(a2 + 6016) = v12; /*0x1010f729*/
}
}
else
{
v11 = 2; /*0x1010f712*/
}
result = v11 + a1[6]; /*0x1010f732*/
LABEL_19:
a1[1] = 27; /*0x1010f734*/
a1[2] = 0; /*0x1010f73c*/
a1[3] = 0; /*0x1010f73f*/
a1[4] = 0; /*0x1010f742*/
a1[6] = result; /*0x1010f745*/
return result; /*0x1010f745*/
}
if ( v4 != -1 ) /*0x1010f67b*/
{
v5 = (unsigned __int8)v3[1]; /*0x1010f67f*/
if ( (unsigned __int8)v5 < 0x80u ) /*0x1010f684*/
{
v7 = 1; /*0x1010f6a3*/
}
else
{
v6 = v3[2]; /*0x1010f688*/
v7 = 2; /*0x1010f692*/
v5 = (v6 & 0x7F) + (((v5 & 0x7F) + 1) << 7); /*0x1010f69a*/
}
v8 = v7 + 1; /*0x1010f6a8*/
if ( (v4 & 0xC0) == 0 ) /*0x1010f6ac*/
{
sub_1010EE10(a1, a2, a3: v4 & 0x3F, a4: *(unsigned __int8 *)(a2 + 6016), a5: v5); /*0x1010f6c3*/
result = v8 + a1[6]; /*0x1010f6ce*/
a1[6] = result; /*0x1010f6d1*/
return result; /*0x1010f6d5*/
}
result = v8 + a1[6]; /*0x1010f6b1*/
goto LABEL_19; /*0x1010f6b3*/
}
if ( v3[1] == -16 ) /*0x1010f6da*/
result = (unsigned __int8)v3[2] + 3; /*0x1010f6e0*/
else
result = 2; /*0x1010f6e5*/
v10 = a1[6]; /*0x1010f6ea*/
a1[1] = 27; /*0x1010f6f0*/
a1[2] = 0; /*0x1010f6f7*/
a1[3] = 0; /*0x1010f6fa*/
a1[4] = 0; /*0x1010f6fd*/
a1[6] = result + v10; /*0x1010f700*/
return result; /*0x1010f6d0*/
}
