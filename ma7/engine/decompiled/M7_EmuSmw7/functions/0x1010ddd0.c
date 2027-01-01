// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010DDD0
// address: 0x1010ddd0
// end: 0x1010e0ea
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010DDD0(_DWORD *a1)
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

a1[102] = 0; /*0x1010dddf*/
a1[103] = 0; /*0x1010dde5*/
a1[120] = 0; /*0x1010ddeb*/
a1[121] = 0; /*0x1010ddf1*/
a1[3] = 1; /*0x1010ddf7*/
v2 = 1; /*0x1010ddfa*/
while ( a1[18 * v2 + 12] == 0 ) /*0x1010de0a*/
{
if ( ++v2 >= 5u ) /*0x1010de11*/
goto LABEL_6; /*0x1010de11*/
}
a1[3] = 2; /*0x1010de15*/
LABEL_6:
if ( a1[138] != 0 ) /*0x1010de22*/
a1[3] = 2; /*0x1010de24*/
if ( a1[3] != 1 )
{
v7 = 1; /*0x1010dedb*/
a1[12] = 0; /*0x1010dedd*/
a1[13] = 0; /*0x1010dee0*/
v22 = 1; /*0x1010dee3*/
do
{
v8 = &a1[18 * v7 + 12]; /*0x1010defc*/
if ( *v8 != 0 )
{
if ( a1[18 * v7 + 13] <= 6u ) /*0x1010df0a*/
return -20; /*0x1010df0a*/
result = sub_1010D080(a1: 2, a2: &a1[18 * v7 + 12]); /*0x1010df14*/
if ( result != 0 ) /*0x1010df1b*/
return result; /*0x1010df1b*/
sub_10173F50(a1: v8); /*0x1010df24*/
v9 = v8[7]; /*0x1010df2c*/
v10 = v8[14] == -1 ? 0 : v8[14];
v11 = v8[15]; /*0x1010df3d*/
if ( v11 == -1 ) /*0x1010df43*/
v11 = v8[7]; /*0x1010df45*/
if ( v10 >= v11 || v10 > v9 || v11 > v9 ) /*0x1010df59*/
return -20; /*0x1010df59*/
result = sub_1010D330(a1: v8, a2: 2); /*0x1010df63*/
if ( result != 0 ) /*0x1010df6d*/
return result; /*0x1010df6d*/
a1[4] = v8[12]; /*0x1010df76*/
a1[5] = v8[16]; /*0x1010df7c*/
v7 = v22; /*0x1010df82*/
a1[6] = v8[13]; /*0x1010df86*/
}
v22 = ++v7; /*0x1010df90*/
}
while ( v7 < 5u );
if ( a1[138] != 0 )
{
if ( a1[139] <= 6u ) /*0x1010dfb2*/
return -20; /*0x1010dfb2*/
result = sub_1010D230(a1: a1 + 138); /*0x1010dfb8*/
if ( result != 0 ) /*0x1010dfbf*/
return result; /*0x1010dfbf*/
sub_10173F50(a1: a1 + 138); /*0x1010dfcc*/
v12 = a1[145]; /*0x1010dfd4*/
v13 = a1[152] == -1 ? 0 : a1[152];
v14 = a1[153]; /*0x1010dfe5*/
if ( v14 == -1 ) /*0x1010dfeb*/
v14 = a1[145]; /*0x1010dfed*/
if ( v13 >= v14 || v13 > v12 || v14 > v12 ) /*0x1010e001*/
return -20; /*0x1010e0e3*/
result = sub_1010D330(a1: a1 + 138, a2: 2); /*0x1010e00b*/
if ( result != 0 ) /*0x1010e015*/
return result; /*0x1010e015*/
a1[4] = a1[150]; /*0x1010e021*/
a1[5] = a1[154]; /*0x1010e02a*/
a1[6] = a1[151]; /*0x1010e033*/
}
v15 = 1; /*0x1010e038*/
while ( 1 ) /*0x1010e046*/
{
if ( a1[18 * v15 + 12] != 0 ) /*0x1010e050*/
{
v16 = a1[18 * v15 + 24]; /*0x1010e052*/
if ( a1[4] < v16 ) /*0x1010e058*/
a1[4] = v16; /*0x1010e05a*/
if ( a1[6] != a1[18 * v15 + 25] || a1[5] != a1[18 * v15 + 28] ) /*0x1010e06b*/
return -20; /*0x1010e06b*/
}
if ( ++v15 >= 8u ) /*0x1010e072*/
{
v17 = 1; /*0x1010e074*/
for ( i = 1; i < 5u; ++i ) /*0x1010e076*/
{
if ( a1[18 * i + 12] != 0 ) /*0x1010e08d*/
{
v19 = a1[18 * i + 16]; /*0x1010e08f*/
if ( v19 != 0 ) /*0x1010e094*/
{
v20 = a1[18 * i + 17]; /*0x1010e096*/
v21 = 0; /*0x1010e099*/
if ( v20 > 0x14 ) /*0x1010e09e*/
{
while ( *(_BYTE *)(v21 + v19) == 0xFF && *(_BYTE *)(v21 + v19 + 1) == 0xF0 ) /*0x1010e0ab*/
{
if ( *(_BYTE *)(v21 + v19 + 3) == 67 && *(_BYTE *)(v21 + v19 + 4) == 3 ) /*0x1010e0b9*/
return 0; /*0x1010e0b9*/
v21 += *(unsigned __int8 *)(v21 + v19 + 2) + 3; /*0x1010e0c4*/
if ( v20 <= v21 + 20 ) /*0x1010e0cd*/
break; /*0x1010e0cd*/
}
}
}
v17 = 0; /*0x1010e0cf*/
}
}
if ( v17 != 0 ) /*0x1010e0da*/
return 0; /*0x1010e0da*/
return -20; /*0x1010e0da*/
}
}
}
if ( a1[12] == 0 ) /*0x1010de3c*/
return -22; /*0x1010de47*/
if ( a1[13] <= 6u ) /*0x1010de4c*/
return -20; /*0x1010de4c*/
result = sub_1010D080(a1: 1, a2: a1 + 12); /*0x1010de56*/
if ( result != 0 ) /*0x1010de5d*/
return result; /*0x1010de5d*/
sub_10173F50(a1: a1 + 12); /*0x1010de66*/
v4 = a1[19]; /*0x1010de6e*/
v5 = a1[26] == -1 ? 0 : a1[26];
v6 = a1[27]; /*0x1010de7f*/
if ( v6 == -1 ) /*0x1010de85*/
v6 = a1[19]; /*0x1010de87*/
if ( v5 >= v6 || v5 > v4 || v6 > v4 || sub_100A5D70(a1: (int)(a1 + 12), a2: 1) != 1 ) /*0x1010dead*/
return -20; /*0x1010dead*/
result = sub_1010D330(a1: a1 + 12, a2: 1); /*0x1010deb6*/
if ( result == 0 ) /*0x1010dec0*/
{
a1[4] = a1[24]; /*0x1010dec5*/
a1[5] = a1[28]; /*0x1010decb*/
a1[6] = a1[25]; /*0x1010ded1*/
return 0; /*0x1010ded4*/
}
return result; /*0x1010de3e*/
}
