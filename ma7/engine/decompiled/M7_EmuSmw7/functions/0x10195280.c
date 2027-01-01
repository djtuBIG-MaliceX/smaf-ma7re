// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10195280
// address: 0x10195280
// end: 0x1019535f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10195280@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
int *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned int v8; // ecx
int v9; // eax

if ( (unsigned __int8)byte_10786130 >= (unsigned __int8)byte_107857B5 ) /*0x1019528c*/
return 0; /*0x10195290*/
v3 = &dword_107857C0[6 * (unsigned __int8)byte_10786130++]; /*0x10195298*/
if ( v3 != nullptr && *v3 == 4 ) /*0x101952b4*/
{
if ( a2 < 6 ) /*0x101952bf*/
return -3; /*0x101952c7*/
v4 = v3[2]; /*0x101952c8*/
if ( v4 != 0 ) /*0x101952ce*/
{
v5 = v4 - dword_10786140; /*0x101952d9*/
dword_10786144 += dword_10786140 - v4; /*0x101952dd*/
dword_10786140 = v3[2]; /*0x101952e6*/
if ( dword_10786148 > v5 ) /*0x101952f2*/
{
dword_10786148 -= v5; /*0x101952f6*/
goto LABEL_12; /*0x101952fb*/
}
}
else
{
v5 = dword_10786144; /*0x101952fd*/
dword_10786144 = 0; /*0x10195303*/
}
dword_10786148 = 0; /*0x10195309*/
LABEL_12:
v6 = sub_10194310(a1: v5); /*0x1019530f*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x10195318*/
a1[v7] = -80; /*0x1019531d*/
a1[++v7] = 20; /*0x10195322*/
v8 = *((unsigned __int8 *)v3 + 5); /*0x10195326*/
v9 = v7 + 1; /*0x1019532a*/
if ( v8 > 5 ) /*0x1019532f*/
{
if ( *((_BYTE *)v3 + 5) != 0 ) /*0x1019533b*/
{
LOBYTE(v8) = 5; /*0x10195344*/
goto LABEL_18; /*0x10195344*/
}
}
else if ( *((_BYTE *)v3 + 5) != 0 ) /*0x10195334*/
{
goto LABEL_18; /*0x10195334*/
}
LOBYTE(v8) = 1; /*0x1019533d*/
LABEL_18:
a1[v9] = byte_105A44A8[2 * (unsigned __int8)(v8 - 1)]; /*0x10195349*/
return v9 + 1; /*0x1019535a*/
}
return 0; /*0x10195290*/
}
