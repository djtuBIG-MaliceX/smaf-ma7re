// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EF6A0
// address: 0x101ef6a0
// end: 0x101ef8f7
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101EF6A0(int a1, int a2, int a3, unsigned __int8 *a4)
{
unsigned int result; // eax
int v5; // esi
int v6; // ebp
int v7; // edi
int v8; // eax
_BYTE *v9; // ecx
int v10; // eax
_BYTE v11[392]; // [esp+0h] [ebp-188h] BYREF

if ( a1 == 0 ) /*0x101ef6ac*/
return -2; /*0x101ef6ae*/
v5 = *(_DWORD *)(a1 + 4); /*0x101ef6bb*/
if ( v5 == 0 ) /*0x101ef6c0*/
return -2; /*0x101ef6c2*/
if ( a2 != 53 && a4 == nullptr ) /*0x101ef6e5*/
return -2; /*0x101ef6e8*/
if ( a2 == 5 ) /*0x101ef6f8*/
{
*(_DWORD *)a4 = *(int *)(v5 + 52) >> 10; /*0x101ef700*/
return 0; /*0x101ef703*/
}
else if ( a2 == 10 ) /*0x101ef710*/
{
return sub_101EF1A0(a1: v5, a2: (int)a4); /*0x101ef716*/
}
else if ( *(_BYTE *)v5 == 1 ) /*0x101ef727*/
{
v6 = 0; /*0x101ef739*/
switch ( a2 ) /*0x101ef74c*/
{
case '2': /*0x101ef74c*/
*(_BYTE *)(v5 + 2961) = *a4; /*0x101ef8a0*/
*(_BYTE *)(v5 + 2962) = a4[1]; /*0x101ef8ad*/
result = 0; /*0x101ef8a9*/
break; /*0x101ef8ba*/
case '3': /*0x101ef74c*/
result = sub_101EF2C0(a1: a4, a2: v5); /*0x101ef827*/
break; /*0x101ef838*/
case '5': /*0x101ef74c*/
v10 = a3 << 10; /*0x101ef840*/
if ( a3 << 10 != 0 ) /*0x101ef845*/
{
if ( v10 >= *(_DWORD *)(v5 + 56) ) /*0x101ef85e*/
goto LABEL_31; /*0x101ef85e*/
*(_DWORD *)(v5 + 56) = v10; /*0x101ef865*/
result = 0; /*0x101ef868*/
}
else
{
*(_DWORD *)(v5 + 56) = *(_DWORD *)(v5 + 52) + 1; /*0x101ef850*/
result = 0; /*0x101ef84b*/
}
break; /*0x101ef85a*/
case '6': /*0x101ef74c*/
v7 = a3 & 0xF; /*0x101ef75c*/
sub_102548B0(a1: 0); /*0x101ef769*/
v6 = sub_101F2AB0(a1: v11, a2: a3, a3: a4); /*0x101ef77a*/
if ( v6 != 0 ) /*0x101ef781*/
goto LABEL_31; /*0x101ef781*/
if ( (a3 & 0xF0) == 0xC0 ) /*0x101ef799*/
{
*(_BYTE *)(16 * v7 + v5 + 1308) = BYTE1(a3) & 0x7F; /*0x101ef7a3*/
}
else
{
v8 = 16 * v7 + v5 + 1304; /*0x101ef7bc*/
v9 = &v11[24 * v7 + 8]; /*0x101ef7cb*/
*(_WORD *)v8 = *(_WORD *)&v11[24 * v7 + 16]; /*0x101ef7cf*/
*(_BYTE *)(v8 + 5) = *v9; /*0x101ef7d4*/
*(_BYTE *)(v8 + 6) = v9[4]; /*0x101ef7da*/
*(_WORD *)(v8 + 10) = *((_WORD *)v9 + 6); /*0x101ef7e1*/
*(_WORD *)(v8 + 12) = *((_WORD *)v9 + 8); /*0x101ef7ea*/
}
result = 0; /*0x101ef7ab*/
break; /*0x101ef7b6*/
case '7': /*0x101ef74c*/
v6 = sub_101EEEF0(a1, a2: (int **)a4); /*0x101ef801*/
if ( v6 >= 0 ) /*0x101ef808*/
goto LABEL_31; /*0x101ef808*/
sub_102572E0(); /*0x101ef813*/
result = v6; /*0x101ef819*/
break; /*0x101ef824*/
case '@': /*0x101ef74c*/
result = sub_101EF460(a1: a4, a2: a1); /*0x101ef8bd*/
break; /*0x101ef8ce*/
case 'A': /*0x101ef74c*/
result = sub_101EF4B0(a1: (unsigned int *)a4, a2: a1); /*0x101ef8d2*/
break; /*0x101ef8e6*/
default:
v6 = -1; /*0x101ef8e7*/
LABEL_31:
result = v6; /*0x101ef8ea*/
break; /*0x101ef8eb*/
}
}
else
{
return -1; /*0x101ef72a*/
}
return result; /*0x101ef6b3*/
}
