// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10271780
// address: 0x10271780
// end: 0x102718a5
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10271780()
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

v0 = (char *)(dword_10796728 + dword_10796724); /*0x10271795*/
if ( dword_1079672C >= (unsigned int)(dword_10796728 + 2) /*0x102717c7*/
&& ((v1 = *v0 & 0xF0) == 128 || v1 == 144 || v1 == 224 || v1 == 240) )
{
dword_10796728 += 2; /*0x102717d2*/
dword_107973CC += 2; /*0x102717d8*/
v2 = (unsigned __int8)v0[1]; /*0x102717de*/
v3 = *v0; /*0x102717e2*/
if ( v3 == -127 && v2 >= 0x40 && v2 <= 0x97 ) /*0x102717f3*/
{
v4 = v2 - 64; /*0x102717f5*/
v5 = (int (__cdecl **)(int))&off_1073E4C8; /*0x102717f8*/
}
else
{
if ( v3 != -126 || v2 < 0x60 || v2 > 0x9A ) /*0x1027180e*/
return 0; /*0x1027180e*/
v4 = v2 - 96; /*0x10271810*/
v5 = &off_1073E788; /*0x10271813*/
}
if ( v4 == -1 ) /*0x1027181b*/
return 0; /*0x1027181b*/
v6 = &v5[2 * v4]; /*0x1027181d*/
if ( *((_BYTE *)v6 + 4) == 0 ) /*0x10271825*/
return 0; /*0x1027182a*/
}
else
{
++dword_10796728; /*0x10271833*/
++dword_107973CC; /*0x10271839*/
v8 = (unsigned __int8)*v0; /*0x1027183f*/
if ( v8 < 0x20 || v8 > 0x7E ) /*0x1027184a*/
{
if ( v8 < 0xA1 || v8 > 0xB0 ) /*0x10271862*/
return 0; /*0x10271862*/
v9 = v8 - 161; /*0x10271864*/
v10 = &off_1073E440; /*0x10271869*/
}
else
{
v9 = v8 - 32; /*0x1027184c*/
v10 = (int (__cdecl **)(int))&off_1073E148; /*0x1027184f*/
}
if ( v9 == -1 ) /*0x10271871*/
return 0; /*0x10271871*/
v6 = &v10[2 * v9]; /*0x10271873*/
v11 = *((_BYTE *)v6 + 4); /*0x10271876*/
if ( v11 == 0 ) /*0x1027187b*/
return 0; /*0x1027187b*/
if ( v11 == 11 || v11 == 6 ) /*0x10271883*/
++dword_107973CC; /*0x10271885*/
}
if ( *v6 != nullptr && (*v6)(a1: *((unsigned __int8 *)v6 + 5)) < 0 ) /*0x1027189d*/
return 0; /*0x1027189d*/
return *((unsigned __int8 *)v6 + 4); /*0x10271829*/
}
