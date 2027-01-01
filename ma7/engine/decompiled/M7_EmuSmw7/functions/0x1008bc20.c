// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008BC20
// address: 0x1008bc20
// end: 0x1008bd8d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1008BC20(int a1, int a2, int a3, int a4, unsigned int a5)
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

if ( a1 == 0 ) /*0x1008bc27*/
return -2; /*0x1008bc27*/
if ( a4 == 0 ) /*0x1008bc33*/
return -2; /*0x1008bc33*/
if ( a5 == 0 ) /*0x1008bc3f*/
return -2; /*0x1008bc3f*/
v5 = *(unsigned __int8 *)(a1 + 1); /*0x1008bc47*/
v6 = (unsigned __int8)*(_DWORD *)a1; /*0x1008bc4b*/
if ( *(_BYTE *)(a1 + 1) != 0 && v5 != 1 ) /*0x1008bc57*/
return -2; /*0x1008bd86*/
v7 = (_DWORD *)(dword_10971C18 + 552 * (unsigned __int8)byte_10363D90[4 * v5 + v6]); /*0x1008bc77*/
v8 = v7[1]; /*0x1008bc7c*/
v9 = *v7; /*0x1008bc80*/
switch ( a3 ) /*0x1008bc88*/
{
case 0: /*0x1008bc88*/
v10 = a5; /*0x1008bc91*/
if ( v8 < a5 ) /*0x1008bc93*/
goto LABEL_8; /*0x1008bc93*/
result = sub_100B5BD0(a1: v6, a2, a3: *v7); /*0x1008bca6*/
if ( result >= 0 ) /*0x1008bcb0*/
{
result = sub_10096F80(a1: v9, a2: a4, a3: a5); /*0x1008bcb9*/
goto LABEL_12; /*0x1008bcb9*/
}
break; /*0x1008bcb9*/
case 1: /*0x1008bc88*/
v10 = 7 * (a5 >> 3); /*0x1008bce5*/
if ( (a5 & 7) != 0 ) /*0x1008bceb*/
v10 = v10 + (a5 & 7) - 1; /*0x1008bced*/
if ( v8 < v10 ) /*0x1008bcf3*/
goto LABEL_8; /*0x1008bcf3*/
result = sub_100B5BD0(a1: v6, a2, a3: *v7); /*0x1008bcfc*/
if ( result >= 0 ) /*0x1008bd06*/
{
result = sub_10097450(a1: v9, a2: a4, a3: a5); /*0x1008bd0f*/
goto LABEL_12; /*0x1008bd14*/
}
break; /*0x1008bd14*/
case 2: /*0x1008bc88*/
v10 = 2 * a5; /*0x1008bd16*/
if ( v8 < 2 * a5 ) /*0x1008bd1c*/
goto LABEL_8; /*0x1008bd1c*/
result = sub_100B5BD0(a1: v6, a2, a3: *v7); /*0x1008bd29*/
if ( result >= 0 ) /*0x1008bd33*/
{
result = sub_100970F0(a1: v9, a2: a4, a3: a5); /*0x1008bd40*/
goto LABEL_12; /*0x1008bd45*/
}
break; /*0x1008bd45*/
case 4: /*0x1008bc88*/
v10 = 2 * a5; /*0x1008bd4a*/
if ( v8 < 2 * a5 ) /*0x1008bd50*/
{
LABEL_8:
result = -3; /*0x1008bc95*/
}
else
{
result = sub_100B5BD0(a1: v6, a2, a3: *v7); /*0x1008bd5d*/
if ( result >= 0 ) /*0x1008bd67*/
{
result = sub_100972A0(a1: v9, a2: a4, a3: a5); /*0x1008bd74*/
LABEL_12:
if ( result >= 0 ) /*0x1008bcc3*/
{
v12 = v7[1]; /*0x1008bcc7*/
v13 = (v10 + 1) & 0xFFFFFFFE; /*0x1008bccd*/
*v7 += v13; /*0x1008bcd2*/
v7[1] = v12 - v13; /*0x1008bcd7*/
}
}
}
break; /*0x1008bcdd*/
default:
result = -1; /*0x1008bd81*/
break; /*0x1008bd85*/
}
return result; /*0x1008bc9d*/
}
