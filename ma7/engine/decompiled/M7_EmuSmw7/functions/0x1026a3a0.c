// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026A3A0
// address: 0x1026a3a0
// end: 0x1026a45f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1026A3A0@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
int *v3; // edi
int v4; // ecx
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
int v8; // eax

if ( (unsigned __int8)byte_107966D8 >= (unsigned __int8)byte_10795D5D ) /*0x1026a3ac*/
return 0; /*0x1026a3b0*/
v3 = &dword_10795D68[6 * (unsigned __int8)byte_107966D8++]; /*0x1026a3b8*/
if ( v3 == nullptr || *v3 != 3 ) /*0x1026a3d4*/
return 0; /*0x1026a45b*/
if ( a2 < 6 ) /*0x1026a3df*/
return -3; /*0x1026a3e7*/
v4 = v3[2]; /*0x1026a3e8*/
if ( v4 == 0 ) /*0x1026a3ee*/
{
v5 = dword_107966EC; /*0x1026a41b*/
dword_107966EC = 0; /*0x1026a421*/
goto LABEL_11; /*0x1026a421*/
}
v5 = v4 - dword_107966E8; /*0x1026a3f7*/
dword_107966EC += dword_107966E8 - v4; /*0x1026a3fb*/
dword_107966E8 = v3[2]; /*0x1026a404*/
if ( dword_107966F0 <= v5 ) /*0x1026a410*/
{
LABEL_11:
dword_107966F0 = 0; /*0x1026a427*/
goto LABEL_12; /*0x1026a427*/
}
dword_107966F0 -= v5; /*0x1026a414*/
LABEL_12:
v6 = sub_102694E0(a1: v5); /*0x1026a42d*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x1026a436*/
a1[v7] = -80; /*0x1026a43b*/
a1[++v7] = 22; /*0x1026a440*/
v8 = v7 + 1; /*0x1026a449*/
if ( *((_BYTE *)v3 + 5) > 9u ) /*0x1026a44d*/
*((_BYTE *)v3 + 5) = 9; /*0x1026a44f*/
a1[v8] = *((_BYTE *)v3 + 5); /*0x1026a455*/
return v8 + 1; /*0x1026a3b0*/
}
