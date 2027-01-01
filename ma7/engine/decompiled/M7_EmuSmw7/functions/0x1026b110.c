// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026B110
// address: 0x1026b110
// end: 0x1026b24d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1026B110()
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

v0 = -1; /*0x1026b128*/
v1 = (unsigned __int8 *)(dword_10795D48 + dword_10795D44); /*0x1026b12b*/
v2 = nullptr; /*0x1026b12d*/
if ( dword_10795D4C < (unsigned int)(dword_10795D48 + 2) || (*v1 & 0xF0u) < 0x80 ) /*0x1026b13f*/
{
++dword_10795D48; /*0x1026b1e8*/
++dword_107966CC; /*0x1026b1ee*/
v7 = *v1; /*0x1026b1f3*/
if ( v7 < 0x20u ) /*0x1026b1f8*/
return 0; /*0x1026b1f8*/
if ( v7 > 0x7Eu ) /*0x1026b1fd*/
return 0; /*0x1026b1fd*/
v8 = v7 - 32; /*0x1026b202*/
v2 = (int (__cdecl **)(int))&off_1073D378; /*0x1026b208*/
if ( v7 == 31 ) /*0x1026b20d*/
return 0; /*0x1026b20d*/
v6 = 2 * v8; /*0x1026b20f*/
v9 = byte_1073D37C[8 * v8]; /*0x1026b216*/
if ( v9 == 0 ) /*0x1026b21e*/
return 0; /*0x1026b21e*/
if ( v9 == 11 || v9 == 6 ) /*0x1026b226*/
++dword_107966CC; /*0x1026b228*/
goto LABEL_28; /*0x1026b228*/
}
dword_10795D48 += 2; /*0x1026b14e*/
dword_107966CC += 2; /*0x1026b154*/
v3 = *v1; /*0x1026b15a*/
if ( *v1 == 0xA3 ) /*0x1026b15f*/
{
v0 = v1[1] - 161; /*0x1026b165*/
v2 = (int (__cdecl **)(int))&off_1073D088; /*0x1026b16a*/
if ( v0 < 0 ) /*0x1026b16f*/
return 0; /*0x1026b16f*/
if ( v0 >= 94 ) /*0x1026b174*/
return 0; /*0x1026b17b*/
LABEL_18:
if ( v0 != -1 ) /*0x1026b1ca*/
goto LABEL_19; /*0x1026b1ca*/
return 0; /*0x1026b1e0*/
}
if ( v3 == 0xA1 ) /*0x1026b17f*/
{
v5 = v1[1]; /*0x1026b181*/
if ( v5 == 0xA1 ) /*0x1026b186*/
{
v0 = 0; /*0x1026b188*/
v2 = (int (__cdecl **)(int))&off_1073D064; /*0x1026b18a*/
}
if ( v5 == 0xAA ) /*0x1026b192*/
{
v0 = 1; /*0x1026b194*/
v2 = (int (__cdecl **)(int))&off_1073D064; /*0x1026b199*/
}
if ( v5 == 0xAD ) /*0x1026b1a1*/
{
v0 = 2; /*0x1026b1a3*/
v2 = (int (__cdecl **)(int))&off_1073D064; /*0x1026b1a8*/
goto LABEL_19; /*0x1026b1ad*/
}
if ( v2 == nullptr ) /*0x1026b1c5*/
return 0; /*0x1026b1c5*/
goto LABEL_18; /*0x1026b1c5*/
}
if ( v3 != 0xA2 || v1[1] != 0xA6 ) /*0x1026b1b8*/
return 0; /*0x1026b1b8*/
v0 = 0; /*0x1026b1ba*/
v2 = &off_1073D080; /*0x1026b1bc*/
LABEL_19:
v6 = 2 * v0; /*0x1026b1cc*/
if ( LOBYTE(v2[2 * v0 + 1]) == 0 ) /*0x1026b1d9*/
return 0; /*0x1026b1d9*/
LABEL_28:
v10 = v2[v6]; /*0x1026b22e*/
if ( v10 != nullptr && v10(a1: BYTE1(v2[v6 + 1])) < 0 ) /*0x1026b242*/
return 0; /*0x1026b242*/
return LOBYTE(v2[v6 + 1]); /*0x1026b176*/
}
