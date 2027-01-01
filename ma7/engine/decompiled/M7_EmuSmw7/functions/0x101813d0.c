// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101813D0
// address: 0x101813d0
// end: 0x10181611
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101813D0(int a1, unsigned int a2)
{
int v2; // ebx
unsigned int v4; // ebp
unsigned int v5; // edx
unsigned int v6; // edi
int v7; // eax
bool v8; // cc
bool v9; // cc
unsigned int v10; // ecx
unsigned __int8 *v11; // esi
unsigned int v12; // ecx
unsigned __int8 *v13; // esi
signed __int8 v14; // cl
int v15; // eax
int v16; // [esp+8h] [ebp-10Ch]
unsigned __int8 v17[132]; // [esp+Ch] [ebp-108h] BYREF
_BYTE v18[132]; // [esp+90h] [ebp-84h] BYREF

v2 = a1; /*0x101813d7*/
if ( a2 < 4 ) /*0x101813e9*/
return -16; /*0x101813f8*/
memset(v18, 255, 129); /*0x1018140a*/
memset(v17, 255, 129); /*0x10181419*/
v4 = 0; /*0x1018141b*/
v5 = 0; /*0x1018141e*/
v6 = 0; /*0x10181420*/
v16 = 0; /*0x10181424*/
LABEL_4:
v7 = *(unsigned __int8 *)(v2 + v6 + 1); /*0x10181430*/
if ( (v7 & 0x80u) != 0 && *(unsigned __int8 *)(v6 + v2) != 254 ) /*0x10181443*/
return -16; /*0x10181443*/
switch ( *(_BYTE *)(v6 + v2) ) /*0x10181454*/
{
case 0xF7: /*0x10181454*/
if ( *(unsigned __int8 *)(v2 + v6 + 1) < 2u /*0x10181536*/
|| *(unsigned __int8 *)(v2 + v6 + 1) > 0x7Fu
|| v6 + 2 == a2
|| *(char *)(v6 + v2 + 2) < -1 )
{
return -16; /*0x10181536*/
}
goto LABEL_47; /*0x10181536*/
case 0xF8: /*0x10181454*/
v9 = *(unsigned __int8 *)(v2 + v6 + 1) <= 0x64u; /*0x101814b2*/
goto LABEL_46; /*0x101814b5*/
case 0xF9: /*0x10181454*/
if ( *(unsigned __int8 *)(v2 + v6 + 1) > 0x7Fu ) /*0x101814c1*/
return -16; /*0x101814c1*/
v10 = 0; /*0x101814c3*/
v11 = v18; /*0x101814c7*/
if ( v5 == 0 ) /*0x101814ce*/
return -16; /*0x101814ce*/
break; /*0x101814ce*/
case 0xFA: /*0x10181454*/
if ( v4 == 0 ) /*0x10181594*/
return -16; /*0x10181594*/
v14 = v17[v4 - 1]; /*0x1018159a*/
if ( v14 == -1 || v14 != v7 ) /*0x101815ac*/
return -16; /*0x101815ac*/
v17[--v4] = 0xFFu; /*0x101815b3*/
goto LABEL_47; /*0x101815b8*/
case 0xFB: /*0x10181454*/
if ( v17[v4] != 0xFF ) /*0x10181546*/
return -16; /*0x10181546*/
v17[v4++] = v7; /*0x1018154c*/
if ( v4 > 0x80 ) /*0x10181557*/
return -16; /*0x10181557*/
v12 = 0; /*0x1018155d*/
v13 = v18; /*0x10181561*/
if ( v5 != 0 ) /*0x10181568*/
{
do /*0x1018157f*/
{
if ( *v13 == v7 ) /*0x10181575*/
return -16; /*0x10181575*/
++v12; /*0x1018157b*/
++v13; /*0x1018157c*/
}
while ( v12 < v5 ); /*0x1018157f*/
v2 = a1; /*0x10181581*/
}
v18[v5++] = v7; /*0x10181588*/
goto LABEL_47; /*0x10181590*/
case 0xFC: /*0x10181454*/
if ( v16 == 1 || v6 != 2 && v6 != 4 || *(_BYTE *)(v2 + v6 + 1) == 0 || *(unsigned __int8 *)(v2 + v6 + 1) > 0x7Fu ) /*0x101814a3*/
return -16; /*0x101814a3*/
v16 = 1; /*0x101814a5*/
goto LABEL_47; /*0x101814a9*/
case 0xFD: /*0x10181454*/
if ( v6 != 2 ) /*0x1018147b*/
return -16; /*0x1018147b*/
v8 = *(unsigned __int8 *)(v2 + 3) < 5u; /*0x1018147d*/
goto LABEL_44; /*0x10181480*/
case 0xFE: /*0x10181454*/
if ( v6 != 0 || v7 != 1 ) /*0x10181462*/
return -16; /*0x10181462*/
goto LABEL_47; /*0x10181462*/
case 0xFF: /*0x10181454*/
goto LABEL_43;
default:
if ( *(unsigned __int8 *)(v6 + v2) > 0x7Fu ) /*0x101815c5*/
return -16; /*0x101815c5*/
LABEL_43:
v8 = *(_BYTE *)(v2 + v6 + 1) == 0; /*0x101815cb*/
LABEL_44:
if ( !v8 ) /*0x101815ce*/
{
v9 = *(unsigned __int8 *)(v2 + v6 + 1) <= 0x7Fu; /*0x101815d4*/
LABEL_46:
if ( v9 ) /*0x101815d7*/
goto LABEL_47; /*0x101815d7*/
}
return -16; /*0x101815d7*/
}
do /*0x101814db*/
{
if ( *v11 == v7 ) /*0x101814d5*/
{
if ( sub_101813B0(a1: v5, a2: v17, a3: v7) == -1 ) /*0x101814fb*/
return -16; /*0x101814fb*/
v2 = a1; /*0x10181501*/
LABEL_47:
v6 += 2; /*0x101815dd*/
if ( v6 >= a2 ) /*0x101815e9*/
{
v15 = 0; /*0x101815ef*/
while ( v17[v15] == 0xFF ) /*0x101815f6*/
{
if ( (unsigned int)++v15 >= 0x80 ) /*0x10181602*/
return 0; /*0x10181607*/
}
return -16; /*0x10181477*/
}
goto LABEL_4; /*0x101815e9*/
}
++v10; /*0x101814d7*/
++v11; /*0x101814d8*/
}
while ( v10 < v5 ); /*0x101814db*/
return -16; /*0x101813eb*/
}
