// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005FAE0
// address: 0x1005fae0
// end: 0x1005fb9f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005FAE0@<eax>(int a1@<ebx>, unsigned int a2)
{
int *v3; // edi
int v4; // ecx
unsigned int v5; // esi
int v6; // eax
int v7; // eax
int v8; // eax

if ( (unsigned __int8)byte_1076D8A8 >= (unsigned __int8)byte_1076CF2D ) /*0x1005faec*/
return 0; /*0x1005faf0*/
v3 = &dword_1076CF38[6 * (unsigned __int8)byte_1076D8A8++]; /*0x1005faf8*/
if ( v3 == nullptr || *v3 != 3 ) /*0x1005fb14*/
return 0; /*0x1005fb9b*/
if ( a2 < 6 ) /*0x1005fb1f*/
return -3; /*0x1005fb27*/
v4 = v3[2]; /*0x1005fb28*/
if ( v4 == 0 ) /*0x1005fb2e*/
{
v5 = dword_1076D8BC; /*0x1005fb5b*/
dword_1076D8BC = 0; /*0x1005fb61*/
goto LABEL_11; /*0x1005fb61*/
}
v5 = v4 - dword_1076D8B8; /*0x1005fb37*/
dword_1076D8BC += dword_1076D8B8 - v4; /*0x1005fb3b*/
dword_1076D8B8 = v3[2]; /*0x1005fb44*/
if ( dword_1076D8C0 <= v5 ) /*0x1005fb50*/
{
LABEL_11:
dword_1076D8C0 = 0; /*0x1005fb67*/
goto LABEL_12; /*0x1005fb67*/
}
dword_1076D8C0 -= v5; /*0x1005fb54*/
LABEL_12:
v6 = sub_1005EC30(a1: v5); /*0x1005fb6d*/
v7 = sub_10133610(a1: v6); /*0x1005fb76*/
*(_BYTE *)(v7 + a1) = -80; /*0x1005fb7b*/
*(_BYTE *)(++v7 + a1) = 22; /*0x1005fb80*/
v8 = v7 + 1; /*0x1005fb89*/
if ( *((_BYTE *)v3 + 5) > 9u ) /*0x1005fb8d*/
*((_BYTE *)v3 + 5) = 9; /*0x1005fb8f*/
*(_BYTE *)(v8 + a1) = *((_BYTE *)v3 + 5); /*0x1005fb95*/
return v8 + 1; /*0x1005faf0*/
}
