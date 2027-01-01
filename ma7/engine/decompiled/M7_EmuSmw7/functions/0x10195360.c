// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10195360
// address: 0x10195360
// end: 0x10195472
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10195360@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
int *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned __int8 v8; // cl
int v9; // eax

if ( (unsigned __int8)byte_10786130 >= (unsigned __int8)byte_107857B5 ) /*0x1019536c*/
return 0; /*0x10195370*/
v3 = &dword_107857C0[6 * (unsigned __int8)byte_10786130++]; /*0x10195378*/
if ( v3 == nullptr || *v3 != 5 ) /*0x10195392*/
return 0; /*0x1019546e*/
if ( a2 < 5 ) /*0x1019539d*/
return -3; /*0x101953a5*/
v4 = v3[2]; /*0x101953a6*/
if ( v4 == 0 ) /*0x101953ac*/
{
v5 = dword_10786144; /*0x101953db*/
dword_10786144 = 0; /*0x101953e1*/
goto LABEL_11; /*0x101953e1*/
}
v5 = v4 - dword_10786140; /*0x101953b7*/
dword_10786144 += dword_10786140 - v4; /*0x101953bb*/
dword_10786140 = v3[2]; /*0x101953c4*/
if ( dword_10786148 <= v5 ) /*0x101953d0*/
{
LABEL_11:
dword_10786148 = 0; /*0x101953eb*/
goto LABEL_12; /*0x101953eb*/
}
dword_10786148 -= v5; /*0x101953d4*/
LABEL_12:
v6 = sub_10194310(a1: v5); /*0x101953f5*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x101953fe*/
a1[v7] = -64; /*0x10195403*/
v8 = *((_BYTE *)v3 + 5); /*0x10195407*/
v9 = v7 + 1; /*0x1019540a*/
if ( v8 >= 0x80u ) /*0x10195412*/
{
if ( v8 > 0xE3u ) /*0x10195440*/
{
if ( v8 >= 0x80u ) /*0x10195456*/
{
a1[v9] = -29; /*0x10195468*/
return v9 + 1; /*0x1019546d*/
}
}
else if ( v8 >= 0x80u ) /*0x10195448*/
{
a1[v9] = v8; /*0x1019544a*/
return v9 + 1; /*0x1019544f*/
}
a1[v9] = 0x80; /*0x1019545d*/
return v9 + 1; /*0x10195462*/
}
if ( v8 > 0x63u ) /*0x10195417*/
a1[v9] = 99; /*0x10195434*/
else
a1[v9] = v8; /*0x1019541d*/
return v9 + 1; /*0x10195370*/
}
