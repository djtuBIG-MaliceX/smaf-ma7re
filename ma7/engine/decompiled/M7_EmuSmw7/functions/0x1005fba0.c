// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005FBA0
// address: 0x1005fba0
// end: 0x1005fc7f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005FBA0@<eax>(int a1@<ebx>, unsigned int a2)
{
int *v3; // edi
int v4; // eax
unsigned int v5; // esi
int v6; // eax
int v7; // eax
unsigned int v8; // ecx
int v9; // eax

if ( (unsigned __int8)byte_1076D8A8 >= (unsigned __int8)byte_1076CF2D ) /*0x1005fbac*/
return 0; /*0x1005fbb0*/
v3 = &dword_1076CF38[6 * (unsigned __int8)byte_1076D8A8++]; /*0x1005fbb8*/
if ( v3 != nullptr && *v3 == 4 ) /*0x1005fbd4*/
{
if ( a2 < 6 ) /*0x1005fbdf*/
return -3; /*0x1005fbe7*/
v4 = v3[2]; /*0x1005fbe8*/
if ( v4 != 0 ) /*0x1005fbee*/
{
v5 = v4 - dword_1076D8B8; /*0x1005fbf9*/
dword_1076D8BC += dword_1076D8B8 - v4; /*0x1005fbfd*/
dword_1076D8B8 = v3[2]; /*0x1005fc06*/
if ( dword_1076D8C0 > v5 ) /*0x1005fc12*/
{
dword_1076D8C0 -= v5; /*0x1005fc16*/
goto LABEL_12; /*0x1005fc1b*/
}
}
else
{
v5 = dword_1076D8BC; /*0x1005fc1d*/
dword_1076D8BC = 0; /*0x1005fc23*/
}
dword_1076D8C0 = 0; /*0x1005fc29*/
LABEL_12:
v6 = sub_1005EC30(a1: v5); /*0x1005fc2f*/
v7 = sub_10133610(a1: v6); /*0x1005fc38*/
*(_BYTE *)(v7 + a1) = -80; /*0x1005fc3d*/
*(_BYTE *)(++v7 + a1) = 20; /*0x1005fc42*/
v8 = *((unsigned __int8 *)v3 + 5); /*0x1005fc46*/
v9 = v7 + 1; /*0x1005fc4a*/
if ( v8 > 5 ) /*0x1005fc4f*/
{
if ( *((_BYTE *)v3 + 5) != 0 ) /*0x1005fc5b*/
{
LOBYTE(v8) = 5; /*0x1005fc64*/
goto LABEL_18; /*0x1005fc64*/
}
}
else if ( *((_BYTE *)v3 + 5) != 0 ) /*0x1005fc54*/
{
goto LABEL_18; /*0x1005fc54*/
}
LOBYTE(v8) = 1; /*0x1005fc5d*/
LABEL_18:
*(_BYTE *)(v9 + a1) = byte_1033E150[2 * (unsigned __int8)(v8 - 1)]; /*0x1005fc69*/
return v9 + 1; /*0x1005fc7a*/
}
return 0; /*0x1005fbb0*/
}
