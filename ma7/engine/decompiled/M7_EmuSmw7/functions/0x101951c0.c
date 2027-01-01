// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101951C0
// address: 0x101951c0
// end: 0x1019527f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101951C0@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
int *v3; // edi
int v4; // ecx
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
int v8; // eax

if ( (unsigned __int8)byte_10786130 >= (unsigned __int8)byte_107857B5 ) /*0x101951cc*/
return 0; /*0x101951d0*/
v3 = &dword_107857C0[6 * (unsigned __int8)byte_10786130++]; /*0x101951d8*/
if ( v3 == nullptr || *v3 != 3 ) /*0x101951f4*/
return 0; /*0x1019527b*/
if ( a2 < 6 ) /*0x101951ff*/
return -3; /*0x10195207*/
v4 = v3[2]; /*0x10195208*/
if ( v4 == 0 ) /*0x1019520e*/
{
v5 = dword_10786144; /*0x1019523b*/
dword_10786144 = 0; /*0x10195241*/
goto LABEL_11; /*0x10195241*/
}
v5 = v4 - dword_10786140; /*0x10195217*/
dword_10786144 += dword_10786140 - v4; /*0x1019521b*/
dword_10786140 = v3[2]; /*0x10195224*/
if ( dword_10786148 <= v5 ) /*0x10195230*/
{
LABEL_11:
dword_10786148 = 0; /*0x10195247*/
goto LABEL_12; /*0x10195247*/
}
dword_10786148 -= v5; /*0x10195234*/
LABEL_12:
v6 = sub_10194310(a1: v5); /*0x1019524d*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x10195256*/
a1[v7] = -80; /*0x1019525b*/
a1[++v7] = 22; /*0x10195260*/
v8 = v7 + 1; /*0x10195269*/
if ( *((_BYTE *)v3 + 5) > 9u ) /*0x1019526d*/
*((_BYTE *)v3 + 5) = 9; /*0x1019526f*/
a1[v8] = *((_BYTE *)v3 + 5); /*0x10195275*/
return v8 + 1; /*0x101951d0*/
}
