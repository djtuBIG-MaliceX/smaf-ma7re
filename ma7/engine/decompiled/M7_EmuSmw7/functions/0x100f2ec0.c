// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F2EC0
// address: 0x100f2ec0
// end: 0x100f302d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100F2EC0(int a1, int a2, int a3, int a4, unsigned int a5)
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

if ( a1 == 0 ) /*0x100f2ec7*/
return -2; /*0x100f2ec7*/
if ( a4 == 0 ) /*0x100f2ed3*/
return -2; /*0x100f2ed3*/
if ( a5 == 0 ) /*0x100f2edf*/
return -2; /*0x100f2edf*/
v5 = *(unsigned __int8 *)(a1 + 1); /*0x100f2ee7*/
v6 = (unsigned __int8)*(_DWORD *)a1; /*0x100f2eeb*/
if ( *(_BYTE *)(a1 + 1) != 0 && v5 != 1 ) /*0x100f2ef7*/
return -2; /*0x100f3026*/
v7 = (_DWORD *)(dword_109B1E80 + 552 * (unsigned __int8)byte_10430958[4 * v5 + v6]); /*0x100f2f17*/
v8 = v7[1]; /*0x100f2f1c*/
v9 = *v7; /*0x100f2f20*/
switch ( a3 ) /*0x100f2f28*/
{
case 0: /*0x100f2f28*/
v10 = a5; /*0x100f2f31*/
if ( v8 < a5 ) /*0x100f2f33*/
goto LABEL_8; /*0x100f2f33*/
result = sub_1011CF80(a1: v6, a2, a3: *v7); /*0x100f2f46*/
if ( result >= 0 ) /*0x100f2f50*/
{
result = sub_100FE220(a1: v9, a2: a4, a3: a5); /*0x100f2f59*/
goto LABEL_12; /*0x100f2f59*/
}
break; /*0x100f2f59*/
case 1: /*0x100f2f28*/
v10 = 7 * (a5 >> 3); /*0x100f2f85*/
if ( (a5 & 7) != 0 ) /*0x100f2f8b*/
v10 = v10 + (a5 & 7) - 1; /*0x100f2f8d*/
if ( v8 < v10 ) /*0x100f2f93*/
goto LABEL_8; /*0x100f2f93*/
result = sub_1011CF80(a1: v6, a2, a3: *v7); /*0x100f2f9c*/
if ( result >= 0 ) /*0x100f2fa6*/
{
result = sub_100FE6F0(a1: v9, a2: a4, a3: a5); /*0x100f2faf*/
goto LABEL_12; /*0x100f2fb4*/
}
break; /*0x100f2fb4*/
case 2: /*0x100f2f28*/
v10 = 2 * a5; /*0x100f2fb6*/
if ( v8 < 2 * a5 ) /*0x100f2fbc*/
goto LABEL_8; /*0x100f2fbc*/
result = sub_1011CF80(a1: v6, a2, a3: *v7); /*0x100f2fc9*/
if ( result >= 0 ) /*0x100f2fd3*/
{
result = sub_100FE390(a1: v9, a2: a4, a3: a5); /*0x100f2fe0*/
goto LABEL_12; /*0x100f2fe5*/
}
break; /*0x100f2fe5*/
case 4: /*0x100f2f28*/
v10 = 2 * a5; /*0x100f2fea*/
if ( v8 < 2 * a5 ) /*0x100f2ff0*/
{
LABEL_8:
result = -3; /*0x100f2f35*/
}
else
{
result = sub_1011CF80(a1: v6, a2, a3: *v7); /*0x100f2ffd*/
if ( result >= 0 ) /*0x100f3007*/
{
result = sub_100FE540(a1: v9, a2: a4, a3: a5); /*0x100f3014*/
LABEL_12:
if ( result >= 0 ) /*0x100f2f63*/
{
v12 = v7[1]; /*0x100f2f67*/
v13 = (v10 + 1) & 0xFFFFFFFE; /*0x100f2f6d*/
*v7 += v13; /*0x100f2f72*/
v7[1] = v12 - v13; /*0x100f2f77*/
}
}
}
break; /*0x100f2f7d*/
default:
result = -1; /*0x100f3021*/
break; /*0x100f3025*/
}
return result; /*0x100f2f3d*/
}
