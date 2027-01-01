// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012ED70
// address: 0x1012ed70
// end: 0x1012eead
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1012ED70()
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

v0 = -1; /*0x1012ed88*/
v1 = (unsigned __int8 *)(dword_1077D4C8 + dword_1077D4C4); /*0x1012ed8b*/
v2 = nullptr; /*0x1012ed8d*/
if ( dword_1077D4CC < (unsigned int)(dword_1077D4C8 + 2) || (*v1 & 0xF0u) < 0x80 ) /*0x1012ed9f*/
{
++dword_1077D4C8; /*0x1012ee48*/
++dword_1077DE4C; /*0x1012ee4e*/
v7 = *v1; /*0x1012ee53*/
if ( v7 < 0x20u ) /*0x1012ee58*/
return 0; /*0x1012ee58*/
if ( v7 > 0x7Eu ) /*0x1012ee5d*/
return 0; /*0x1012ee5d*/
v8 = v7 - 32; /*0x1012ee62*/
v2 = (int (__cdecl **)(int))&off_104D9BB0; /*0x1012ee68*/
if ( v7 == 31 ) /*0x1012ee6d*/
return 0; /*0x1012ee6d*/
v6 = 2 * v8; /*0x1012ee6f*/
v9 = byte_104D9BB4[8 * v8]; /*0x1012ee76*/
if ( v9 == 0 ) /*0x1012ee7e*/
return 0; /*0x1012ee7e*/
if ( v9 == 11 || v9 == 6 ) /*0x1012ee86*/
++dword_1077DE4C; /*0x1012ee88*/
goto LABEL_28; /*0x1012ee88*/
}
dword_1077D4C8 += 2; /*0x1012edae*/
dword_1077DE4C += 2; /*0x1012edb4*/
v3 = *v1; /*0x1012edba*/
if ( *v1 == 0xA3 ) /*0x1012edbf*/
{
v0 = v1[1] - 161; /*0x1012edc5*/
v2 = (int (__cdecl **)(int))&off_104D98C0; /*0x1012edca*/
if ( v0 < 0 ) /*0x1012edcf*/
return 0; /*0x1012edcf*/
if ( v0 >= 94 ) /*0x1012edd4*/
return 0; /*0x1012eddb*/
LABEL_18:
if ( v0 != -1 ) /*0x1012ee2a*/
goto LABEL_19; /*0x1012ee2a*/
return 0; /*0x1012ee40*/
}
if ( v3 == 0xA1 ) /*0x1012eddf*/
{
v5 = v1[1]; /*0x1012ede1*/
if ( v5 == 0xA1 ) /*0x1012ede6*/
{
v0 = 0; /*0x1012ede8*/
v2 = (int (__cdecl **)(int))&off_104D989C; /*0x1012edea*/
}
if ( v5 == 0xAA ) /*0x1012edf2*/
{
v0 = 1; /*0x1012edf4*/
v2 = (int (__cdecl **)(int))&off_104D989C; /*0x1012edf9*/
}
if ( v5 == 0xAD ) /*0x1012ee01*/
{
v0 = 2; /*0x1012ee03*/
v2 = (int (__cdecl **)(int))&off_104D989C; /*0x1012ee08*/
goto LABEL_19; /*0x1012ee0d*/
}
if ( v2 == nullptr ) /*0x1012ee25*/
return 0; /*0x1012ee25*/
goto LABEL_18; /*0x1012ee25*/
}
if ( v3 != 0xA2 || v1[1] != 0xA6 ) /*0x1012ee18*/
return 0; /*0x1012ee18*/
v0 = 0; /*0x1012ee1a*/
v2 = &off_104D98B8; /*0x1012ee1c*/
LABEL_19:
v6 = 2 * v0; /*0x1012ee2c*/
if ( LOBYTE(v2[2 * v0 + 1]) == 0 ) /*0x1012ee39*/
return 0; /*0x1012ee39*/
LABEL_28:
v10 = v2[v6]; /*0x1012ee8e*/
if ( v10 != nullptr && v10(a1: BYTE1(v2[v6 + 1])) < 0 ) /*0x1012eea2*/
return 0; /*0x1012eea2*/
return LOBYTE(v2[v6 + 1]); /*0x1012edd6*/
}
