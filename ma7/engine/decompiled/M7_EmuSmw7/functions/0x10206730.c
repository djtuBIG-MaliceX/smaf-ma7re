// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10206730
// address: 0x10206730
// end: 0x1020686d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10206730()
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

v0 = -1; /*0x10206748*/
v1 = (unsigned __int8 *)(dword_1078DA78 + dword_1078DA74); /*0x1020674b*/
v2 = nullptr; /*0x1020674d*/
if ( dword_1078DA7C < (unsigned int)(dword_1078DA78 + 2) || (*v1 & 0xF0u) < 0x80 ) /*0x1020675f*/
{
++dword_1078DA78; /*0x10206808*/
++dword_1078E3FC; /*0x1020680e*/
v7 = *v1; /*0x10206813*/
if ( v7 < 0x20u ) /*0x10206818*/
return 0; /*0x10206818*/
if ( v7 > 0x7Eu ) /*0x1020681d*/
return 0; /*0x1020681d*/
v8 = v7 - 32; /*0x10206822*/
v2 = (int (__cdecl **)(int))&off_106747B0; /*0x10206828*/
if ( v7 == 31 ) /*0x1020682d*/
return 0; /*0x1020682d*/
v6 = 2 * v8; /*0x1020682f*/
v9 = byte_106747B4[8 * v8]; /*0x10206836*/
if ( v9 == 0 ) /*0x1020683e*/
return 0; /*0x1020683e*/
if ( v9 == 11 || v9 == 6 ) /*0x10206846*/
++dword_1078E3FC; /*0x10206848*/
goto LABEL_28; /*0x10206848*/
}
dword_1078DA78 += 2; /*0x1020676e*/
dword_1078E3FC += 2; /*0x10206774*/
v3 = *v1; /*0x1020677a*/
if ( *v1 == 0xA3 ) /*0x1020677f*/
{
v0 = v1[1] - 161; /*0x10206785*/
v2 = (int (__cdecl **)(int))&off_106744C0; /*0x1020678a*/
if ( v0 < 0 ) /*0x1020678f*/
return 0; /*0x1020678f*/
if ( v0 >= 94 ) /*0x10206794*/
return 0; /*0x1020679b*/
LABEL_18:
if ( v0 != -1 ) /*0x102067ea*/
goto LABEL_19; /*0x102067ea*/
return 0; /*0x10206800*/
}
if ( v3 == 0xA1 ) /*0x1020679f*/
{
v5 = v1[1]; /*0x102067a1*/
if ( v5 == 0xA1 ) /*0x102067a6*/
{
v0 = 0; /*0x102067a8*/
v2 = (int (__cdecl **)(int))&off_1067449C; /*0x102067aa*/
}
if ( v5 == 0xAA ) /*0x102067b2*/
{
v0 = 1; /*0x102067b4*/
v2 = (int (__cdecl **)(int))&off_1067449C; /*0x102067b9*/
}
if ( v5 == 0xAD ) /*0x102067c1*/
{
v0 = 2; /*0x102067c3*/
v2 = (int (__cdecl **)(int))&off_1067449C; /*0x102067c8*/
goto LABEL_19; /*0x102067cd*/
}
if ( v2 == nullptr ) /*0x102067e5*/
return 0; /*0x102067e5*/
goto LABEL_18; /*0x102067e5*/
}
if ( v3 != 0xA2 || v1[1] != 0xA6 ) /*0x102067d8*/
return 0; /*0x102067d8*/
v0 = 0; /*0x102067da*/
v2 = &off_106744B8; /*0x102067dc*/
LABEL_19:
v6 = 2 * v0; /*0x102067ec*/
if ( LOBYTE(v2[2 * v0 + 1]) == 0 ) /*0x102067f9*/
return 0; /*0x102067f9*/
LABEL_28:
v10 = v2[v6]; /*0x1020684e*/
if ( v10 != nullptr && v10(a1: BYTE1(v2[v6 + 1])) < 0 ) /*0x10206862*/
return 0; /*0x10206862*/
return LOBYTE(v2[v6 + 1]); /*0x10206796*/
}
