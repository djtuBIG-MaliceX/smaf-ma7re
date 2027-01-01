// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CDF70
// address: 0x100cdf70
// end: 0x100ce095
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100CDF70()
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

v0 = (char *)(dword_10775BD0 + dword_10775BCC); /*0x100cdf85*/
if ( dword_10775BD4 >= (unsigned int)(dword_10775BD0 + 2) /*0x100cdfb7*/
&& ((v1 = *v0 & 0xF0) == 128 || v1 == 144 || v1 == 224 || v1 == 240) )
{
dword_10775BD0 += 2; /*0x100cdfc2*/
dword_10776874 += 2; /*0x100cdfc8*/
v2 = (unsigned __int8)v0[1]; /*0x100cdfce*/
v3 = *v0; /*0x100cdfd2*/
if ( v3 == -127 && v2 >= 0x40 && v2 <= 0x97 ) /*0x100cdfe3*/
{
v4 = v2 - 64; /*0x100cdfe5*/
v5 = (int (__cdecl **)(int))&off_1040E138; /*0x100cdfe8*/
}
else
{
if ( v3 != -126 || v2 < 0x60 || v2 > 0x9A ) /*0x100cdffe*/
return 0; /*0x100cdffe*/
v4 = v2 - 96; /*0x100ce000*/
v5 = &off_1040E3F8; /*0x100ce003*/
}
if ( v4 == -1 ) /*0x100ce00b*/
return 0; /*0x100ce00b*/
v6 = &v5[2 * v4]; /*0x100ce00d*/
if ( *((_BYTE *)v6 + 4) == 0 ) /*0x100ce015*/
return 0; /*0x100ce01a*/
}
else
{
++dword_10775BD0; /*0x100ce023*/
++dword_10776874; /*0x100ce029*/
v8 = (unsigned __int8)*v0; /*0x100ce02f*/
if ( v8 < 0x20 || v8 > 0x7E ) /*0x100ce03a*/
{
if ( v8 < 0xA1 || v8 > 0xB0 ) /*0x100ce052*/
return 0; /*0x100ce052*/
v9 = v8 - 161; /*0x100ce054*/
v10 = &off_1040E0B0; /*0x100ce059*/
}
else
{
v9 = v8 - 32; /*0x100ce03c*/
v10 = (int (__cdecl **)(int))&off_1040DDB8; /*0x100ce03f*/
}
if ( v9 == -1 ) /*0x100ce061*/
return 0; /*0x100ce061*/
v6 = &v10[2 * v9]; /*0x100ce063*/
v11 = *((_BYTE *)v6 + 4); /*0x100ce066*/
if ( v11 == 0 ) /*0x100ce06b*/
return 0; /*0x100ce06b*/
if ( v11 == 11 || v11 == 6 ) /*0x100ce073*/
++dword_10776874; /*0x100ce075*/
}
if ( *v6 != nullptr && (*v6)(a1: *((unsigned __int8 *)v6 + 5)) < 0 ) /*0x100ce08d*/
return 0; /*0x100ce08d*/
return *((unsigned __int8 *)v6 + 4); /*0x100ce019*/
}
