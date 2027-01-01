// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10195F30
// address: 0x10195f30
// end: 0x1019606d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10195F30()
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

v0 = -1; /*0x10195f48*/
v1 = (unsigned __int8 *)(dword_107857A0 + dword_1078579C); /*0x10195f4b*/
v2 = nullptr; /*0x10195f4d*/
if ( dword_107857A4 < (unsigned int)(dword_107857A0 + 2) || (*v1 & 0xF0u) < 0x80 ) /*0x10195f5f*/
{
++dword_107857A0; /*0x10196008*/
++dword_10786124; /*0x1019600e*/
v7 = *v1; /*0x10196013*/
if ( v7 < 0x20u ) /*0x10196018*/
return 0; /*0x10196018*/
if ( v7 > 0x7Eu ) /*0x1019601d*/
return 0; /*0x1019601d*/
v8 = v7 - 32; /*0x10196022*/
v2 = (int (__cdecl **)(int))&off_105A6778; /*0x10196028*/
if ( v7 == 31 ) /*0x1019602d*/
return 0; /*0x1019602d*/
v6 = 2 * v8; /*0x1019602f*/
v9 = byte_105A677C[8 * v8]; /*0x10196036*/
if ( v9 == 0 ) /*0x1019603e*/
return 0; /*0x1019603e*/
if ( v9 == 11 || v9 == 6 ) /*0x10196046*/
++dword_10786124; /*0x10196048*/
goto LABEL_28; /*0x10196048*/
}
dword_107857A0 += 2; /*0x10195f6e*/
dword_10786124 += 2; /*0x10195f74*/
v3 = *v1; /*0x10195f7a*/
if ( *v1 == 0xA3 ) /*0x10195f7f*/
{
v0 = v1[1] - 161; /*0x10195f85*/
v2 = (int (__cdecl **)(int))&off_105A6488; /*0x10195f8a*/
if ( v0 < 0 ) /*0x10195f8f*/
return 0; /*0x10195f8f*/
if ( v0 >= 94 ) /*0x10195f94*/
return 0; /*0x10195f9b*/
LABEL_18:
if ( v0 != -1 ) /*0x10195fea*/
goto LABEL_19; /*0x10195fea*/
return 0; /*0x10196000*/
}
if ( v3 == 0xA1 ) /*0x10195f9f*/
{
v5 = v1[1]; /*0x10195fa1*/
if ( v5 == 0xA1 ) /*0x10195fa6*/
{
v0 = 0; /*0x10195fa8*/
v2 = (int (__cdecl **)(int))&off_105A6464; /*0x10195faa*/
}
if ( v5 == 0xAA ) /*0x10195fb2*/
{
v0 = 1; /*0x10195fb4*/
v2 = (int (__cdecl **)(int))&off_105A6464; /*0x10195fb9*/
}
if ( v5 == 0xAD ) /*0x10195fc1*/
{
v0 = 2; /*0x10195fc3*/
v2 = (int (__cdecl **)(int))&off_105A6464; /*0x10195fc8*/
goto LABEL_19; /*0x10195fcd*/
}
if ( v2 == nullptr ) /*0x10195fe5*/
return 0; /*0x10195fe5*/
goto LABEL_18; /*0x10195fe5*/
}
if ( v3 != 0xA2 || v1[1] != 0xA6 ) /*0x10195fd8*/
return 0; /*0x10195fd8*/
v0 = 0; /*0x10195fda*/
v2 = &off_105A6480; /*0x10195fdc*/
LABEL_19:
v6 = 2 * v0; /*0x10195fec*/
if ( LOBYTE(v2[2 * v0 + 1]) == 0 ) /*0x10195ff9*/
return 0; /*0x10195ff9*/
LABEL_28:
v10 = v2[v6]; /*0x1019604e*/
if ( v10 != nullptr && v10(a1: BYTE1(v2[v6 + 1])) < 0 ) /*0x10196062*/
return 0; /*0x10196062*/
return LOBYTE(v2[v6 + 1]); /*0x10195f96*/
}
