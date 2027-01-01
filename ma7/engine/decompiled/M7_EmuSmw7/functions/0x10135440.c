// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10135440
// address: 0x10135440
// end: 0x10135565
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10135440()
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

v0 = (char *)(dword_1077DEA8 + dword_1077DEA4); /*0x10135455*/
if ( dword_1077DEAC >= (unsigned int)(dword_1077DEA8 + 2) /*0x10135487*/
&& ((v1 = *v0 & 0xF0) == 128 || v1 == 144 || v1 == 224 || v1 == 240) )
{
dword_1077DEA8 += 2; /*0x10135492*/
dword_1077EB4C += 2; /*0x10135498*/
v2 = (unsigned __int8)v0[1]; /*0x1013549e*/
v3 = *v0; /*0x101354a2*/
if ( v3 == -127 && v2 >= 0x40 && v2 <= 0x97 ) /*0x101354b3*/
{
v4 = v2 - 64; /*0x101354b5*/
v5 = (int (__cdecl **)(int))&off_104DAD00; /*0x101354b8*/
}
else
{
if ( v3 != -126 || v2 < 0x60 || v2 > 0x9A ) /*0x101354ce*/
return 0; /*0x101354ce*/
v4 = v2 - 96; /*0x101354d0*/
v5 = &off_104DAFC0; /*0x101354d3*/
}
if ( v4 == -1 ) /*0x101354db*/
return 0; /*0x101354db*/
v6 = &v5[2 * v4]; /*0x101354dd*/
if ( *((_BYTE *)v6 + 4) == 0 ) /*0x101354e5*/
return 0; /*0x101354ea*/
}
else
{
++dword_1077DEA8; /*0x101354f3*/
++dword_1077EB4C; /*0x101354f9*/
v8 = (unsigned __int8)*v0; /*0x101354ff*/
if ( v8 < 0x20 || v8 > 0x7E ) /*0x1013550a*/
{
if ( v8 < 0xA1 || v8 > 0xB0 ) /*0x10135522*/
return 0; /*0x10135522*/
v9 = v8 - 161; /*0x10135524*/
v10 = &off_104DAC78; /*0x10135529*/
}
else
{
v9 = v8 - 32; /*0x1013550c*/
v10 = (int (__cdecl **)(int))&off_104DA980; /*0x1013550f*/
}
if ( v9 == -1 ) /*0x10135531*/
return 0; /*0x10135531*/
v6 = &v10[2 * v9]; /*0x10135533*/
v11 = *((_BYTE *)v6 + 4); /*0x10135536*/
if ( v11 == 0 ) /*0x1013553b*/
return 0; /*0x1013553b*/
if ( v11 == 11 || v11 == 6 ) /*0x10135543*/
++dword_1077EB4C; /*0x10135545*/
}
if ( *v6 != nullptr && (*v6)(a1: *((unsigned __int8 *)v6 + 5)) < 0 ) /*0x1013555d*/
return 0; /*0x1013555d*/
return *((unsigned __int8 *)v6 + 4); /*0x101354e9*/
}
