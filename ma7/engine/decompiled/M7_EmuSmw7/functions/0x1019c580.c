// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019C580
// address: 0x1019c580
// end: 0x1019c6a5
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1019C580()
{
char *v0; // eax
int v1; // ecx
unsigned int v2; // ecx
char v3; // al
unsigned int v4; // eax
int (__cdecl **v5)(int); // ecx
int (__cdecl **v6)(int); // esi
unsigned int v8; // eax
unsigned int v9; // eax
int (__cdecl **v10)(int); // ecx
char v11; // al

v0 = (char *)(dword_10786180 + dword_1078617C); /*0x1019c595*/
if ( dword_10786184 >= (unsigned int)(dword_10786180 + 2) /*0x1019c5c7*/
&& ((v1 = *v0 & 0xF0) == 128 || v1 == 144 || v1 == 224 || v1 == 240) )
{
dword_10786180 += 2; /*0x1019c5d2*/
dword_10786E24 += 2; /*0x1019c5d8*/
v2 = (unsigned __int8)v0[1]; /*0x1019c5de*/
v3 = *v0; /*0x1019c5e2*/
if ( v3 == -127 && v2 >= 0x40 && v2 <= 0x97 ) /*0x1019c5f3*/
{
v4 = v2 - 64; /*0x1019c5f5*/
v5 = (int (__cdecl **)(int))&off_105A78C8; /*0x1019c5f8*/
}
else
{
if ( v3 != -126 || v2 < 0x60 || v2 > 0x9A ) /*0x1019c60e*/
return 0; /*0x1019c60e*/
v4 = v2 - 96; /*0x1019c610*/
v5 = &off_105A7B88; /*0x1019c613*/
}
if ( v4 == -1 ) /*0x1019c61b*/
return 0; /*0x1019c61b*/
v6 = &v5[2 * v4]; /*0x1019c61d*/
if ( *((_BYTE *)v6 + 4) == 0 ) /*0x1019c625*/
return 0; /*0x1019c62a*/
}
else
{
++dword_10786180; /*0x1019c633*/
++dword_10786E24; /*0x1019c639*/
v8 = (unsigned __int8)*v0; /*0x1019c63f*/
if ( v8 < 0x20 || v8 > 0x7E ) /*0x1019c64a*/
{
if ( v8 < 0xA1 || v8 > 0xB0 ) /*0x1019c662*/
return 0; /*0x1019c662*/
v9 = v8 - 161; /*0x1019c664*/
v10 = &off_105A7840; /*0x1019c669*/
}
else
{
v9 = v8 - 32; /*0x1019c64c*/
v10 = (int (__cdecl **)(int))&off_105A7548; /*0x1019c64f*/
}
if ( v9 == -1 ) /*0x1019c671*/
return 0; /*0x1019c671*/
v6 = &v10[2 * v9]; /*0x1019c673*/
v11 = *((_BYTE *)v6 + 4); /*0x1019c676*/
if ( v11 == 0 ) /*0x1019c67b*/
return 0; /*0x1019c67b*/
if ( v11 == 11 || v11 == 6 ) /*0x1019c683*/
++dword_10786E24; /*0x1019c685*/
}
if ( *v6 != nullptr && (*v6)(a1: *((unsigned __int8 *)v6 + 5)) < 0 ) /*0x1019c69d*/
return 0; /*0x1019c69d*/
return *((unsigned __int8 *)v6 + 4); /*0x1019c629*/
}
