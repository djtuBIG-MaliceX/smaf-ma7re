// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015A510
// address: 0x1015a510
// end: 0x1015a67d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1015A510(int a1, int a2, int a3, int a4, unsigned int a5)
{
int v5; // ecx
int v6; // eax
_DWORD *v7; // esi
unsigned int v8; // ecx
int v9; // edi
unsigned int v10; // ebx
int result; // eax
int v12; // edx
unsigned int v13; // ecx

if ( a1 == 0 ) /*0x1015a517*/
return -2; /*0x1015a517*/
if ( a4 == 0 ) /*0x1015a523*/
return -2; /*0x1015a523*/
if ( a5 == 0 ) /*0x1015a52f*/
return -2; /*0x1015a52f*/
v5 = *(unsigned __int8 *)(a1 + 1); /*0x1015a537*/
v6 = (unsigned __int8)*(_DWORD *)a1; /*0x1015a53b*/
if ( *(_BYTE *)(a1 + 1) != 0 && v5 != 1 ) /*0x1015a547*/
return -2; /*0x1015a676*/
v7 = (_DWORD *)(dword_109F20E8 + 552 * (unsigned __int8)byte_104FD520[4 * v5 + v6]); /*0x1015a567*/
v8 = v7[1]; /*0x1015a56c*/
v9 = *v7; /*0x1015a570*/
switch ( a3 ) /*0x1015a578*/
{
case 0: /*0x1015a578*/
v10 = a5; /*0x1015a581*/
if ( v8 < a5 ) /*0x1015a583*/
goto LABEL_8; /*0x1015a583*/
result = sub_101844B0(a1: v6, a2, a3: *v7); /*0x1015a596*/
if ( result >= 0 ) /*0x1015a5a0*/
{
result = sub_10165400(a1: v9, a2: a4, a3: a5); /*0x1015a5a9*/
goto LABEL_12; /*0x1015a5a9*/
}
break; /*0x1015a5a9*/
case 1: /*0x1015a578*/
v10 = 7 * (a5 >> 3); /*0x1015a5d5*/
if ( (a5 & 7) != 0 ) /*0x1015a5db*/
v10 = v10 + (a5 & 7) - 1; /*0x1015a5dd*/
if ( v8 < v10 ) /*0x1015a5e3*/
goto LABEL_8; /*0x1015a5e3*/
result = sub_101844B0(a1: v6, a2, a3: *v7); /*0x1015a5ec*/
if ( result >= 0 ) /*0x1015a5f6*/
{
result = sub_10165820(a1: v9, a2: a4, a3: a5); /*0x1015a5ff*/
goto LABEL_12; /*0x1015a604*/
}
break; /*0x1015a604*/
case 2: /*0x1015a578*/
v10 = 2 * a5; /*0x1015a606*/
if ( v8 < 2 * a5 ) /*0x1015a60c*/
goto LABEL_8; /*0x1015a60c*/
result = sub_101844B0(a1: v6, a2, a3: *v7); /*0x1015a619*/
if ( result >= 0 ) /*0x1015a623*/
{
result = sub_10165530(a1: v9, a2: a4, a3: a5); /*0x1015a630*/
goto LABEL_12; /*0x1015a635*/
}
break; /*0x1015a635*/
case 4: /*0x1015a578*/
v10 = 2 * a5; /*0x1015a63a*/
if ( v8 < 2 * a5 ) /*0x1015a640*/
{
LABEL_8:
result = -3; /*0x1015a585*/
}
else
{
result = sub_101844B0(a1: v6, a2, a3: *v7); /*0x1015a64d*/
if ( result >= 0 ) /*0x1015a657*/
{
result = sub_101656B0(a1: v9, a2: a4, a3: a5); /*0x1015a664*/
LABEL_12:
if ( result >= 0 ) /*0x1015a5b3*/
{
v12 = v7[1]; /*0x1015a5b7*/
v13 = (v10 + 1) & 0xFFFFFFFE; /*0x1015a5bd*/
*v7 += v13; /*0x1015a5c2*/
v7[1] = v12 - v13; /*0x1015a5c7*/
}
}
}
break; /*0x1015a5cd*/
default:
result = -1; /*0x1015a671*/
break; /*0x1015a675*/
}
return result; /*0x1015a58d*/
}
