// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10174F30
// address: 0x10174f30
// end: 0x1017524a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10174F30(_DWORD *a1)
{
unsigned __int8 v2; // cl
int result; // eax
unsigned int v4; // ecx
unsigned int v5; // edx
unsigned int v6; // eax
unsigned __int8 v7; // cl
_DWORD *v8; // edi
unsigned int v9; // ecx
unsigned int v10; // edx
unsigned int v11; // eax
unsigned int v12; // ecx
unsigned int v13; // edx
unsigned int v14; // eax
unsigned __int8 v15; // dl
unsigned int v16; // ecx
char v17; // cl
unsigned __int8 i; // bl
int v19; // ecx
unsigned int v20; // edx
int v21; // eax
char v22; // [esp+14h] [ebp+4h]

a1[102] = 0; /*0x10174f3f*/
a1[103] = 0; /*0x10174f45*/
a1[120] = 0; /*0x10174f4b*/
a1[121] = 0; /*0x10174f51*/
a1[3] = 1; /*0x10174f57*/
v2 = 1; /*0x10174f5a*/
while ( a1[18 * v2 + 12] == 0 ) /*0x10174f6a*/
{
if ( ++v2 >= 5u ) /*0x10174f71*/
goto LABEL_6; /*0x10174f71*/
}
a1[3] = 2; /*0x10174f75*/
LABEL_6:
if ( a1[138] != 0 ) /*0x10174f82*/
a1[3] = 2; /*0x10174f84*/
if ( a1[3] != 1 )
{
v7 = 1; /*0x1017503b*/
a1[12] = 0; /*0x1017503d*/
a1[13] = 0; /*0x10175040*/
v22 = 1; /*0x10175043*/
do
{
v8 = &a1[18 * v7 + 12]; /*0x1017505c*/
if ( *v8 != 0 )
{
if ( a1[18 * v7 + 13] <= 6u ) /*0x1017506a*/
return -20; /*0x1017506a*/
result = sub_10173CA0(a1: 2, a2: &a1[18 * v7 + 12]); /*0x10175074*/
if ( result != 0 ) /*0x1017507b*/
return result; /*0x1017507b*/
sub_10173F50(a1: a1 + 156, a2: v8); /*0x10175084*/
v9 = v8[7]; /*0x1017508c*/
v10 = v8[14] == -1 ? 0 : v8[14];
v11 = v8[15]; /*0x1017509d*/
if ( v11 == -1 ) /*0x101750a3*/
v11 = v8[7]; /*0x101750a5*/
if ( v10 >= v11 || v10 > v9 || v11 > v9 ) /*0x101750b9*/
return -20; /*0x101750b9*/
result = sub_10174440(a1: v8, a2: 2); /*0x101750c3*/
if ( result != 0 ) /*0x101750cd*/
return result; /*0x101750cd*/
a1[4] = v8[12]; /*0x101750d6*/
a1[5] = v8[16]; /*0x101750dc*/
v7 = v22; /*0x101750e2*/
a1[6] = v8[13]; /*0x101750e6*/
}
v22 = ++v7; /*0x101750f0*/
}
while ( v7 < 5u );
if ( a1[138] != 0 )
{
if ( a1[139] <= 6u ) /*0x10175112*/
return -20; /*0x10175112*/
result = sub_10173E50(a1: a1 + 138); /*0x10175118*/
if ( result != 0 ) /*0x1017511f*/
return result; /*0x1017511f*/
sub_10173F50(a1: a1 + 156, a2: a1 + 138); /*0x1017512c*/
v12 = a1[145]; /*0x10175134*/
v13 = a1[152] == -1 ? 0 : a1[152];
v14 = a1[153]; /*0x10175145*/
if ( v14 == -1 ) /*0x1017514b*/
v14 = a1[145]; /*0x1017514d*/
if ( v13 >= v14 || v13 > v12 || v14 > v12 ) /*0x10175161*/
return -20; /*0x10175243*/
result = sub_10174440(a1: a1 + 138, a2: 2); /*0x1017516b*/
if ( result != 0 ) /*0x10175175*/
return result; /*0x10175175*/
a1[4] = a1[150]; /*0x10175181*/
a1[5] = a1[154]; /*0x1017518a*/
a1[6] = a1[151]; /*0x10175193*/
}
v15 = 1; /*0x10175198*/
while ( 1 ) /*0x101751a6*/
{
if ( a1[18 * v15 + 12] != 0 ) /*0x101751b0*/
{
v16 = a1[18 * v15 + 24]; /*0x101751b2*/
if ( a1[4] < v16 ) /*0x101751b8*/
a1[4] = v16; /*0x101751ba*/
if ( a1[6] != a1[18 * v15 + 25] || a1[5] != a1[18 * v15 + 28] ) /*0x101751cb*/
return -20; /*0x101751cb*/
}
if ( ++v15 >= 8u ) /*0x101751d2*/
{
v17 = 1; /*0x101751d4*/
for ( i = 1; i < 5u; ++i ) /*0x101751d6*/
{
if ( a1[18 * i + 12] != 0 ) /*0x101751ed*/
{
v19 = a1[18 * i + 16]; /*0x101751ef*/
if ( v19 != 0 ) /*0x101751f4*/
{
v20 = a1[18 * i + 17]; /*0x101751f6*/
v21 = 0; /*0x101751f9*/
if ( v20 > 0x14 ) /*0x101751fe*/
{
while ( *(_BYTE *)(v21 + v19) == 0xFF && *(_BYTE *)(v21 + v19 + 1) == 0xF0 ) /*0x1017520b*/
{
if ( *(_BYTE *)(v21 + v19 + 3) == 67 && *(_BYTE *)(v21 + v19 + 4) == 3 ) /*0x10175219*/
return 0; /*0x10175219*/
v21 += *(unsigned __int8 *)(v21 + v19 + 2) + 3; /*0x10175224*/
if ( v20 <= v21 + 20 ) /*0x1017522d*/
break; /*0x1017522d*/
}
}
}
v17 = 0; /*0x1017522f*/
}
}
if ( v17 != 0 ) /*0x1017523a*/
return 0; /*0x1017523a*/
return -20; /*0x1017523a*/
}
}
}
if ( a1[12] == 0 ) /*0x10174f9c*/
return -22; /*0x10174fa7*/
if ( a1[13] <= 6u ) /*0x10174fac*/
return -20; /*0x10174fac*/
result = sub_10173CA0(a1: 1, a2: a1 + 12); /*0x10174fb6*/
if ( result != 0 ) /*0x10174fbd*/
return result; /*0x10174fbd*/
sub_10173F50(a1: a1 + 156, a2: a1 + 12); /*0x10174fc6*/
v4 = a1[19]; /*0x10174fce*/
v5 = a1[26] == -1 ? 0 : a1[26];
v6 = a1[27]; /*0x10174fdf*/
if ( v6 == -1 ) /*0x10174fe5*/
v6 = a1[19]; /*0x10174fe7*/
if ( v5 >= v6 || v5 > v4 || v6 > v4 || sub_100A5D70(a1: (int)(a1 + 12), a2: 1) != 1 ) /*0x1017500d*/
return -20; /*0x1017500d*/
result = sub_10174440(a1: a1 + 12, a2: 1); /*0x10175016*/
if ( result == 0 ) /*0x10175020*/
{
a1[4] = a1[24]; /*0x10175025*/
a1[5] = a1[28]; /*0x1017502b*/
a1[6] = a1[25]; /*0x10175031*/
return 0; /*0x10175034*/
}
return result; /*0x10174f9e*/
}
