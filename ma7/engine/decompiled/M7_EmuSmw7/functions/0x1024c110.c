// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024C110
// address: 0x1024c110
// end: 0x1024c1fa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1024C110@<eax>(unsigned int *a1@<eax>, int a2@<edi>)
{
char *v3; // esi
char v4; // cl
int v5; // eax
char v6; // dl
int v7; // esi
int v8; // esi
int result; // eax
unsigned int v10; // ecx
int v11; // ecx
unsigned __int8 v12; // al

v3 = (char *)(a1[6] + a1[5]); /*0x1024c11a*/
v4 = *v3; /*0x1024c11c*/
if ( *v3 == 0 ) /*0x1024c122*/
{
if ( (v3[1] & 0x30) == 0x30 ) /*0x1024c1c0*/
{
v11 = 3; /*0x1024c1cb*/
if ( v3[1] == 55 ) /*0x1024c1d0*/
{
v12 = v3[2]; /*0x1024c1d2*/
if ( v12 < 0x80u ) /*0x1024c1d7*/
*(_BYTE *)(a2 + 6016) = v12; /*0x1024c1d9*/
}
}
else
{
v11 = 2; /*0x1024c1c2*/
}
result = v11 + a1[6]; /*0x1024c1e2*/
LABEL_19:
a1[1] = 27; /*0x1024c1e4*/
a1[2] = 0; /*0x1024c1ec*/
a1[3] = 0; /*0x1024c1ef*/
a1[4] = 0; /*0x1024c1f2*/
a1[6] = result; /*0x1024c1f5*/
return result; /*0x1024c1f5*/
}
if ( v4 != -1 ) /*0x1024c12b*/
{
v5 = (unsigned __int8)v3[1]; /*0x1024c12f*/
if ( (unsigned __int8)v5 < 0x80u ) /*0x1024c134*/
{
v7 = 1; /*0x1024c153*/
}
else
{
v6 = v3[2]; /*0x1024c138*/
v7 = 2; /*0x1024c142*/
v5 = (v6 & 0x7F) + (((v5 & 0x7F) + 1) << 7); /*0x1024c14a*/
}
v8 = v7 + 1; /*0x1024c158*/
if ( (v4 & 0xC0) == 0 ) /*0x1024c15c*/
{
sub_1024B8C0(a1, (_DWORD *)a2, a3: v4 & 0x3F, a4: *(unsigned __int8 *)(a2 + 6016), a5: v5); /*0x1024c173*/
result = v8 + a1[6]; /*0x1024c17e*/
a1[6] = result; /*0x1024c181*/
return result; /*0x1024c185*/
}
result = v8 + a1[6]; /*0x1024c161*/
goto LABEL_19; /*0x1024c163*/
}
if ( v3[1] == -16 ) /*0x1024c18a*/
result = (unsigned __int8)v3[2] + 3; /*0x1024c190*/
else
result = 2; /*0x1024c195*/
v10 = a1[6]; /*0x1024c19a*/
a1[1] = 27; /*0x1024c1a0*/
a1[2] = 0; /*0x1024c1a7*/
a1[3] = 0; /*0x1024c1aa*/
a1[4] = 0; /*0x1024c1ad*/
a1[6] = result + v10; /*0x1024c1b0*/
return result; /*0x1024c180*/
}
