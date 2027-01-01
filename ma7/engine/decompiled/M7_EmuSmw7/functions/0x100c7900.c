// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C7900
// address: 0x100c7900
// end: 0x100c7a3d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C7900()
{
int v0; // eax
unsigned __int8 *v1; // ecx
int (__cdecl **v2)(int); // esi
unsigned __int8 v3; // dl
unsigned __int8 v5; // cl
int v6; // edi
unsigned __int8 v7; // cl
int v8; // eax
char v9; // al
int (__cdecl *v10)(int); // eax

v0 = -1; /*0x100c7918*/
v1 = (unsigned __int8 *)(dword_107751F0 + dword_107751EC); /*0x100c791b*/
v2 = nullptr; /*0x100c791d*/
if ( dword_107751F4 < (unsigned int)(dword_107751F0 + 2) || (*v1 & 0xF0u) < 0x80 ) /*0x100c792f*/
{
++dword_107751F0; /*0x100c79d8*/
++dword_10775B74; /*0x100c79de*/
v7 = *v1; /*0x100c79e3*/
if ( v7 < 0x20u ) /*0x100c79e8*/
return 0; /*0x100c79e8*/
if ( v7 > 0x7Eu ) /*0x100c79ed*/
return 0; /*0x100c79ed*/
v8 = v7 - 32; /*0x100c79f2*/
v2 = (int (__cdecl **)(int))&off_1040CFE8; /*0x100c79f8*/
if ( v7 == 31 ) /*0x100c79fd*/
return 0; /*0x100c79fd*/
v6 = 2 * v8; /*0x100c79ff*/
v9 = byte_1040CFEC[8 * v8]; /*0x100c7a06*/
if ( v9 == 0 ) /*0x100c7a0e*/
return 0; /*0x100c7a0e*/
if ( v9 == 11 || v9 == 6 ) /*0x100c7a16*/
++dword_10775B74; /*0x100c7a18*/
goto LABEL_28; /*0x100c7a18*/
}
dword_107751F0 += 2; /*0x100c793e*/
dword_10775B74 += 2; /*0x100c7944*/
v3 = *v1; /*0x100c794a*/
if ( *v1 == 0xA3 ) /*0x100c794f*/
{
v0 = v1[1] - 161; /*0x100c7955*/
v2 = (int (__cdecl **)(int))&off_1040CCF8; /*0x100c795a*/
if ( v0 < 0 ) /*0x100c795f*/
return 0; /*0x100c795f*/
if ( v0 >= 94 ) /*0x100c7964*/
return 0; /*0x100c796b*/
LABEL_18:
if ( v0 != -1 ) /*0x100c79ba*/
goto LABEL_19; /*0x100c79ba*/
return 0; /*0x100c79d0*/
}
if ( v3 == 0xA1 ) /*0x100c796f*/
{
v5 = v1[1]; /*0x100c7971*/
if ( v5 == 0xA1 ) /*0x100c7976*/
{
v0 = 0; /*0x100c7978*/
v2 = (int (__cdecl **)(int))&off_1040CCD4; /*0x100c797a*/
}
if ( v5 == 0xAA ) /*0x100c7982*/
{
v0 = 1; /*0x100c7984*/
v2 = (int (__cdecl **)(int))&off_1040CCD4; /*0x100c7989*/
}
if ( v5 == 0xAD ) /*0x100c7991*/
{
v0 = 2; /*0x100c7993*/
v2 = (int (__cdecl **)(int))&off_1040CCD4; /*0x100c7998*/
goto LABEL_19; /*0x100c799d*/
}
if ( v2 == nullptr ) /*0x100c79b5*/
return 0; /*0x100c79b5*/
goto LABEL_18; /*0x100c79b5*/
}
if ( v3 != 0xA2 || v1[1] != 0xA6 ) /*0x100c79a8*/
return 0; /*0x100c79a8*/
v0 = 0; /*0x100c79aa*/
v2 = &off_1040CCF0; /*0x100c79ac*/
LABEL_19:
v6 = 2 * v0; /*0x100c79bc*/
if ( LOBYTE(v2[2 * v0 + 1]) == 0 ) /*0x100c79c9*/
return 0; /*0x100c79c9*/
LABEL_28:
v10 = v2[v6]; /*0x100c7a1e*/
if ( v10 != nullptr && v10(a1: BYTE1(v2[v6 + 1])) < 0 ) /*0x100c7a32*/
return 0; /*0x100c7a32*/
return LOBYTE(v2[v6 + 1]); /*0x100c7966*/
}
