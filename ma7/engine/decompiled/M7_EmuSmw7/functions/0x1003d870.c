// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003D870
// address: 0x1003d870
// end: 0x1003d9c2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003D870@<eax>(char a1@<al>, unsigned int *a2@<esi>)
{
int result; // eax
char v3; // al
_BYTE *v4; // edi
char v5; // al
int v6; // eax
int v7; // ecx
int v8; // ecx
unsigned int v9; // ebp
int v10; // ebx
int v11; // eax
int v12; // [esp+0h] [ebp-8h] BYREF
_BYTE v13[4]; // [esp+4h] [ebp-4h] BYREF

switch ( a1 ) /*0x1003d87e*/
{
case 1: /*0x1003d87e*/
case 2: /*0x1003d87e*/
if ( *(_BYTE *)*a2 == 0 ) /*0x1003d88a*/
goto LABEL_11; /*0x1003d88a*/
result = -20; /*0x1003d88c*/
break; /*0x1003d894*/
case 3: /*0x1003d87e*/
v3 = *(_BYTE *)*a2; /*0x1003d897*/
if ( v3 == 1 || v3 == 2 ) /*0x1003d89f*/
goto LABEL_11; /*0x1003d89f*/
result = -20; /*0x1003d8a1*/
break; /*0x1003d8a9*/
case 5: /*0x1003d87e*/
if ( *(_BYTE *)*a2 == 2 ) /*0x1003d8af*/
goto LABEL_11; /*0x1003d8af*/
result = -20; /*0x1003d8b1*/
break; /*0x1003d8b9*/
case 7: /*0x1003d87e*/
if ( *(_BYTE *)*a2 == 3 ) /*0x1003d8bf*/
goto LABEL_11; /*0x1003d8bf*/
result = -20; /*0x1003d8c1*/
break; /*0x1003d8c9*/
default:
LABEL_11:
v4 = (_BYTE *)*a2; /*0x1003d8ca*/
if ( *(_BYTE *)(*a2 + 1) != 0 || (v5 = v4[2]) != v4[3] || (v6 = sub_1003D7F0(a1: v5)) == -1 ) /*0x1003d8ee*/
{
result = -20; /*0x1003d8d4*/
}
else
{
a2[13] = v6; /*0x1003d8f3*/
switch ( v7 ) /*0x1003d8f8*/
{
case 0: /*0x1003d8f8*/
case 1: /*0x1003d8f8*/
v8 = 6; /*0x1003d8ff*/
break; /*0x1003d904*/
case 2: /*0x1003d8f8*/
case 4: /*0x1003d8f8*/
v8 = 20; /*0x1003d906*/
break; /*0x1003d90b*/
default:
v8 = 36; /*0x1003d90d*/
break; /*0x1003d90d*/
}
v9 = a2[1]; /*0x1003d914*/
v10 = v8 + 8; /*0x1003d917*/
if ( v9 <= v8 + 8 ) /*0x1003d91c*/
{
LABEL_28:
if ( a2[6] != 0 && a2[7] != 0 ) /*0x1003d99f*/
result = 0; /*0x1003d9a3*/
else
result = -22; /*0x1003d9b8*/
}
else
{
while ( 1 ) /*0x1003d934*/
{
v11 = sub_1020D680(a1: &v4[v8], a2: v9 - v8, a3: 3, a4: &v12, a5: v13); /*0x1003d934*/
if ( v11 < 0 ) /*0x1003d93e*/
break; /*0x1003d93e*/
switch ( v12 ) /*0x1003d94e*/
{
case '0': /*0x1003d94e*/
a2[2] = (unsigned int)&v4[v10]; /*0x1003d958*/
a2[3] = v11; /*0x1003d95b*/
break; /*0x1003d95e*/
case '1': /*0x1003d94e*/
a2[4] = (unsigned int)&v4[v10]; /*0x1003d963*/
a2[5] = v11; /*0x1003d966*/
break; /*0x1003d969*/
case '2': /*0x1003d94e*/
a2[6] = (unsigned int)&v4[v10]; /*0x1003d96e*/
a2[7] = v11; /*0x1003d971*/
break; /*0x1003d974*/
case '3': /*0x1003d94e*/
a2[8] = (unsigned int)&v4[v10]; /*0x1003d979*/
a2[9] = v11; /*0x1003d97c*/
break; /*0x1003d97f*/
case '5': /*0x1003d94e*/
a2[10] = (unsigned int)&v4[v10]; /*0x1003d984*/
a2[11] = v11; /*0x1003d987*/
break; /*0x1003d987*/
default:
break;
}
v8 = v11 + v10; /*0x1003d98a*/
v10 = v8 + 8; /*0x1003d98c*/
if ( v9 <= v8 + 8 ) /*0x1003d991*/
goto LABEL_28; /*0x1003d991*/
}
result = -20; /*0x1003d9ac*/
}
}
break; /*0x1003d9b5*/
}
return result; /*0x1003d891*/
}
