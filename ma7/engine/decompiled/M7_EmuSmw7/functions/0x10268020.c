// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10268020
// address: 0x10268020
// end: 0x102680d6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10268020@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // ecx
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
int v8; // eax

if ( (unsigned __int8)byte_10795D1C >= (unsigned __int8)byte_1079520C ) /*0x1026802b*/
return 0; /*0x1026802f*/
v3 = (char *)&unk_10795214 + 28 * (unsigned __int8)byte_10795D1C++; /*0x10268037*/
if ( v3 == nullptr || *(_DWORD *)v3 != 3 ) /*0x10268051*/
return 0; /*0x102680d2*/
if ( a2 < 6 ) /*0x10268058*/
return -3; /*0x10268060*/
v4 = *((_DWORD *)v3 + 2); /*0x10268061*/
if ( v4 == 0 ) /*0x10268067*/
{
v5 = dword_10795D2C; /*0x10268094*/
dword_10795D2C = 0; /*0x1026809a*/
goto LABEL_11; /*0x1026809a*/
}
v5 = v4 - dword_10795D28; /*0x10268070*/
dword_10795D2C += dword_10795D28 - v4; /*0x10268074*/
dword_10795D28 = *((_DWORD *)v3 + 2); /*0x1026807d*/
if ( dword_10795D30 <= v5 ) /*0x10268089*/
{
LABEL_11:
dword_10795D30 = 0; /*0x102680a0*/
goto LABEL_12; /*0x102680a0*/
}
dword_10795D30 -= v5; /*0x1026808d*/
LABEL_12:
v6 = sub_102670A0(a1: v5); /*0x102680a6*/
v7 = sub_102026D0(a1: v6, a2: a1); /*0x102680ad*/
a1[v7] = -80; /*0x102680b2*/
a1[++v7] = 22; /*0x102680b7*/
v8 = v7 + 1; /*0x102680c0*/
if ( (unsigned __int8)v3[5] > 9u ) /*0x102680c4*/
v3[5] = 9; /*0x102680c6*/
a1[v8] = v3[5]; /*0x102680cc*/
return v8 + 1; /*0x1026802f*/
}
