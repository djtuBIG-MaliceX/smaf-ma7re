// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020CDA0
// address: 0x1020cda0
// end: 0x1020cec5
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1020CDA0()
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

v0 = (char *)(dword_1078E458 + dword_1078E454); /*0x1020cdb5*/
if ( dword_1078E45C >= (unsigned int)(dword_1078E458 + 2) /*0x1020cde7*/
&& ((v1 = *v0 & 0xF0) == 128 || v1 == 144 || v1 == 224 || v1 == 240) )
{
dword_1078E458 += 2; /*0x1020cdf2*/
dword_1078F0FC += 2; /*0x1020cdf8*/
v2 = (unsigned __int8)v0[1]; /*0x1020cdfe*/
v3 = *v0; /*0x1020ce02*/
if ( v3 == -127 && v2 >= 0x40 && v2 <= 0x97 ) /*0x1020ce13*/
{
v4 = v2 - 64; /*0x1020ce15*/
v5 = (int (__cdecl **)(int))&off_10675900; /*0x1020ce18*/
}
else
{
if ( v3 != -126 || v2 < 0x60 || v2 > 0x9A ) /*0x1020ce2e*/
return 0; /*0x1020ce2e*/
v4 = v2 - 96; /*0x1020ce30*/
v5 = &off_10675BC0; /*0x1020ce33*/
}
if ( v4 == -1 ) /*0x1020ce3b*/
return 0; /*0x1020ce3b*/
v6 = &v5[2 * v4]; /*0x1020ce3d*/
if ( *((_BYTE *)v6 + 4) == 0 ) /*0x1020ce45*/
return 0; /*0x1020ce4a*/
}
else
{
++dword_1078E458; /*0x1020ce53*/
++dword_1078F0FC; /*0x1020ce59*/
v8 = (unsigned __int8)*v0; /*0x1020ce5f*/
if ( v8 < 0x20 || v8 > 0x7E ) /*0x1020ce6a*/
{
if ( v8 < 0xA1 || v8 > 0xB0 ) /*0x1020ce82*/
return 0; /*0x1020ce82*/
v9 = v8 - 161; /*0x1020ce84*/
v10 = &off_10675878; /*0x1020ce89*/
}
else
{
v9 = v8 - 32; /*0x1020ce6c*/
v10 = (int (__cdecl **)(int))&off_10675580; /*0x1020ce6f*/
}
if ( v9 == -1 ) /*0x1020ce91*/
return 0; /*0x1020ce91*/
v6 = &v10[2 * v9]; /*0x1020ce93*/
v11 = *((_BYTE *)v6 + 4); /*0x1020ce96*/
if ( v11 == 0 ) /*0x1020ce9b*/
return 0; /*0x1020ce9b*/
if ( v11 == 11 || v11 == 6 ) /*0x1020cea3*/
++dword_1078F0FC; /*0x1020cea5*/
}
if ( *v6 != nullptr && (*v6)(a1: *((unsigned __int8 *)v6 + 5)) < 0 ) /*0x1020cebd*/
return 0; /*0x1020cebd*/
return *((unsigned __int8 *)v6 + 4); /*0x1020ce49*/
}
