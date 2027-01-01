// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10066EA0
// address: 0x10066ea0
// end: 0x10066fc5
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10066EA0()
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

v0 = (char *)(dword_1076D8F8 + dword_1076D8F4); /*0x10066eb5*/
if ( dword_1076D8FC >= (unsigned int)(dword_1076D8F8 + 2) /*0x10066ee7*/
&& ((v1 = *v0 & 0xF0) == 128 || v1 == 144 || v1 == 224 || v1 == 240) )
{
dword_1076D8F8 += 2; /*0x10066ef2*/
dword_1076E59C += 2; /*0x10066ef8*/
v2 = (unsigned __int8)v0[1]; /*0x10066efe*/
v3 = *v0; /*0x10066f02*/
if ( v3 == -127 && v2 >= 0x40 && v2 <= 0x97 ) /*0x10066f13*/
{
v4 = v2 - 64; /*0x10066f15*/
v5 = (int (__cdecl **)(int))&off_10341570; /*0x10066f18*/
}
else
{
if ( v3 != -126 || v2 < 0x60 || v2 > 0x9A ) /*0x10066f2e*/
return 0; /*0x10066f2e*/
v4 = v2 - 96; /*0x10066f30*/
v5 = &off_10341830; /*0x10066f33*/
}
if ( v4 == -1 ) /*0x10066f3b*/
return 0; /*0x10066f3b*/
v6 = &v5[2 * v4]; /*0x10066f3d*/
if ( *((_BYTE *)v6 + 4) == 0 ) /*0x10066f45*/
return 0; /*0x10066f4a*/
}
else
{
++dword_1076D8F8; /*0x10066f53*/
++dword_1076E59C; /*0x10066f59*/
v8 = (unsigned __int8)*v0; /*0x10066f5f*/
if ( v8 < 0x20 || v8 > 0x7E ) /*0x10066f6a*/
{
if ( v8 < 0xA1 || v8 > 0xB0 ) /*0x10066f82*/
return 0; /*0x10066f82*/
v9 = v8 - 161; /*0x10066f84*/
v10 = &off_103414E8; /*0x10066f89*/
}
else
{
v9 = v8 - 32; /*0x10066f6c*/
v10 = (int (__cdecl **)(int))&off_103411F0; /*0x10066f6f*/
}
if ( v9 == -1 ) /*0x10066f91*/
return 0; /*0x10066f91*/
v6 = &v10[2 * v9]; /*0x10066f93*/
v11 = *((_BYTE *)v6 + 4); /*0x10066f96*/
if ( v11 == 0 ) /*0x10066f9b*/
return 0; /*0x10066f9b*/
if ( v11 == 11 || v11 == 6 ) /*0x10066fa3*/
++dword_1076E59C; /*0x10066fa5*/
}
if ( *v6 != nullptr && (*v6)(a1: *((unsigned __int8 *)v6 + 5)) < 0 ) /*0x10066fbd*/
return 0; /*0x10066fbd*/
return *((unsigned __int8 *)v6 + 4); /*0x10066f49*/
}
