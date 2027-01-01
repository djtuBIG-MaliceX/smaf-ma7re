// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024A830
// address: 0x1024a830
// end: 0x1024ab4a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1024A830(_DWORD *a1)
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

a1[102] = 0; /*0x1024a83f*/
a1[103] = 0; /*0x1024a845*/
a1[120] = 0; /*0x1024a84b*/
a1[121] = 0; /*0x1024a851*/
a1[3] = 1; /*0x1024a857*/
v2 = 1; /*0x1024a85a*/
while ( a1[18 * v2 + 12] == 0 ) /*0x1024a86a*/
{
if ( ++v2 >= 5u ) /*0x1024a871*/
goto LABEL_6; /*0x1024a871*/
}
a1[3] = 2; /*0x1024a875*/
LABEL_6:
if ( a1[138] != 0 ) /*0x1024a882*/
a1[3] = 2; /*0x1024a884*/
if ( a1[3] != 1 )
{
v7 = 1; /*0x1024a93b*/
a1[12] = 0; /*0x1024a93d*/
a1[13] = 0; /*0x1024a940*/
v22 = 1; /*0x1024a943*/
do
{
v8 = &a1[18 * v7 + 12]; /*0x1024a95c*/
if ( *v8 != 0 )
{
if ( a1[18 * v7 + 13] <= 6u ) /*0x1024a96a*/
return -20; /*0x1024a96a*/
result = sub_10249AC0(a1: 2, a2: &a1[18 * v7 + 12]); /*0x1024a974*/
if ( result != 0 ) /*0x1024a97b*/
return result; /*0x1024a97b*/
sub_10173F50(a1: a1 + 156, a2: v8); /*0x1024a984*/
v9 = v8[7]; /*0x1024a98c*/
v10 = v8[14] == -1 ? 0 : v8[14];
v11 = v8[15]; /*0x1024a99d*/
if ( v11 == -1 ) /*0x1024a9a3*/
v11 = v8[7]; /*0x1024a9a5*/
if ( v10 >= v11 || v10 > v9 || v11 > v9 ) /*0x1024a9b9*/
return -20; /*0x1024a9b9*/
result = sub_10249D70(a1: v8, a2: 2); /*0x1024a9c3*/
if ( result != 0 ) /*0x1024a9cd*/
return result; /*0x1024a9cd*/
a1[4] = v8[12]; /*0x1024a9d6*/
a1[5] = v8[16]; /*0x1024a9dc*/
v7 = v22; /*0x1024a9e2*/
a1[6] = v8[13]; /*0x1024a9e6*/
}
v22 = ++v7; /*0x1024a9f0*/
}
while ( v7 < 5u );
if ( a1[138] != 0 )
{
if ( a1[139] <= 6u ) /*0x1024aa12*/
return -20; /*0x1024aa12*/
result = sub_10249C70(a1: a1 + 138); /*0x1024aa18*/
if ( result != 0 ) /*0x1024aa1f*/
return result; /*0x1024aa1f*/
sub_10173F50(a1: a1 + 156, a2: a1 + 138); /*0x1024aa2c*/
v12 = a1[145]; /*0x1024aa34*/
v13 = a1[152] == -1 ? 0 : a1[152];
v14 = a1[153]; /*0x1024aa45*/
if ( v14 == -1 ) /*0x1024aa4b*/
v14 = a1[145]; /*0x1024aa4d*/
if ( v13 >= v14 || v13 > v12 || v14 > v12 ) /*0x1024aa61*/
return -20; /*0x1024ab43*/
result = sub_10249D70(a1: a1 + 138, a2: 2); /*0x1024aa6b*/
if ( result != 0 ) /*0x1024aa75*/
return result; /*0x1024aa75*/
a1[4] = a1[150]; /*0x1024aa81*/
a1[5] = a1[154]; /*0x1024aa8a*/
a1[6] = a1[151]; /*0x1024aa93*/
}
v15 = 1; /*0x1024aa98*/
while ( 1 ) /*0x1024aaa6*/
{
if ( a1[18 * v15 + 12] != 0 ) /*0x1024aab0*/
{
v16 = a1[18 * v15 + 24]; /*0x1024aab2*/
if ( a1[4] < v16 ) /*0x1024aab8*/
a1[4] = v16; /*0x1024aaba*/
if ( a1[6] != a1[18 * v15 + 25] || a1[5] != a1[18 * v15 + 28] ) /*0x1024aacb*/
return -20; /*0x1024aacb*/
}
if ( ++v15 >= 8u ) /*0x1024aad2*/
{
v17 = 1; /*0x1024aad4*/
for ( i = 1; i < 5u; ++i ) /*0x1024aad6*/
{
if ( a1[18 * i + 12] != 0 ) /*0x1024aaed*/
{
v19 = a1[18 * i + 16]; /*0x1024aaef*/
if ( v19 != 0 ) /*0x1024aaf4*/
{
v20 = a1[18 * i + 17]; /*0x1024aaf6*/
v21 = 0; /*0x1024aaf9*/
if ( v20 > 0x14 ) /*0x1024aafe*/
{
while ( *(_BYTE *)(v21 + v19) == 0xFF && *(_BYTE *)(v21 + v19 + 1) == 0xF0 ) /*0x1024ab0b*/
{
if ( *(_BYTE *)(v21 + v19 + 3) == 67 && *(_BYTE *)(v21 + v19 + 4) == 3 ) /*0x1024ab19*/
return 0; /*0x1024ab19*/
v21 += *(unsigned __int8 *)(v21 + v19 + 2) + 3; /*0x1024ab24*/
if ( v20 <= v21 + 20 ) /*0x1024ab2d*/
break; /*0x1024ab2d*/
}
}
}
v17 = 0; /*0x1024ab2f*/
}
}
if ( v17 != 0 ) /*0x1024ab3a*/
return 0; /*0x1024ab3a*/
return -20; /*0x1024ab3a*/
}
}
}
if ( a1[12] == 0 ) /*0x1024a89c*/
return -22; /*0x1024a8a7*/
if ( a1[13] <= 6u ) /*0x1024a8ac*/
return -20; /*0x1024a8ac*/
result = sub_10249AC0(a1: 1, a2: a1 + 12); /*0x1024a8b6*/
if ( result != 0 ) /*0x1024a8bd*/
return result; /*0x1024a8bd*/
sub_10173F50(a1: a1 + 156, a2: a1 + 12); /*0x1024a8c6*/
v4 = a1[19]; /*0x1024a8ce*/
v5 = a1[26] == -1 ? 0 : a1[26];
v6 = a1[27]; /*0x1024a8df*/
if ( v6 == -1 ) /*0x1024a8e5*/
v6 = a1[19]; /*0x1024a8e7*/
if ( v5 >= v6 || v5 > v4 || v6 > v4 || sub_100A5D70(a1: (int)(a1 + 12), a2: 1) != 1 ) /*0x1024a90d*/
return -20; /*0x1024a90d*/
result = sub_10249D70(a1: a1 + 12, a2: 1); /*0x1024a916*/
if ( result == 0 ) /*0x1024a920*/
{
a1[4] = a1[24]; /*0x1024a925*/
a1[5] = a1[28]; /*0x1024a92b*/
a1[6] = a1[25]; /*0x1024a931*/
return 0; /*0x1024a934*/
}
return result; /*0x1024a89e*/
}
