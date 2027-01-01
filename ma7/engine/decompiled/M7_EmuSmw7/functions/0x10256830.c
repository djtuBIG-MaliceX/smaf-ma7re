// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10256830
// address: 0x10256830
// end: 0x10256a9d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10256830(int a1, unsigned int a2)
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
int v16; // [esp+8h] [ebp-110h]
unsigned __int8 v17[132]; // [esp+Ch] [ebp-10Ch] BYREF
_BYTE v18[132]; // [esp+90h] [ebp-88h] BYREF

v2 = a1; /*0x1025683c*/
if ( a2 < 4 ) /*0x10256855*/
return -16; /*0x10256858*/
memset(v18, 255, 129); /*0x10256882*/
memset(v17, 255, 129); /*0x10256891*/
v4 = 0; /*0x10256893*/
v5 = 0; /*0x10256896*/
v6 = 0; /*0x10256898*/
v16 = 0; /*0x1025689c*/
LABEL_4:
v7 = *(unsigned __int8 *)(v2 + v6 + 1); /*0x102568b0*/
if ( (v7 & 0x80u) == 0 || *(unsigned __int8 *)(v6 + v2) == 254 ) /*0x102568c3*/
{
switch ( *(_BYTE *)(v6 + v2) ) /*0x102568d4*/
{
case 0xF7: /*0x102568d4*/
if ( *(unsigned __int8 *)(v2 + v6 + 1) < 2u /*0x102569bb*/
|| *(unsigned __int8 *)(v2 + v6 + 1) > 0x7Fu
|| v6 + 2 == a2
|| *(char *)(v6 + v2 + 2) < -1 )
{
return -16; /*0x102569bb*/
}
goto LABEL_47; /*0x102569bb*/
case 0xF8: /*0x102568d4*/
v9 = *(unsigned __int8 *)(v2 + v6 + 1) <= 0x64u; /*0x1025693e*/
goto LABEL_46; /*0x10256941*/
case 0xF9: /*0x102568d4*/
if ( *(unsigned __int8 *)(v2 + v6 + 1) > 0x7Fu ) /*0x1025694d*/
return -16; /*0x1025694d*/
v10 = 0; /*0x1025694f*/
v11 = v18; /*0x10256953*/
if ( v5 == 0 ) /*0x1025695a*/
return -16; /*0x1025695a*/
while ( *v11 != v7 ) /*0x10256965*/
{
++v10; /*0x10256967*/
++v11; /*0x10256968*/
if ( v10 >= v5 ) /*0x1025696b*/
return -16; /*0x1025696b*/
}
if ( sub_101813B0(a1: v5, a2: v17, a3: v7) == -1 ) /*0x10256980*/
return -16; /*0x10256980*/
v2 = a1; /*0x10256986*/
goto LABEL_47; /*0x1025698d*/
case 0xFA: /*0x102568d4*/
if ( v4 == 0 ) /*0x10256a14*/
return -16; /*0x10256a14*/
v14 = v17[v4 - 1]; /*0x10256a1a*/
if ( v14 == -1 || v14 != v7 ) /*0x10256a2c*/
return -16; /*0x10256a2c*/
v17[--v4] = 0xFFu; /*0x10256a33*/
goto LABEL_47; /*0x10256a38*/
case 0xFB: /*0x102568d4*/
if ( v17[v4] != 0xFF ) /*0x102569cb*/
return -16; /*0x102569cb*/
v17[v4++] = v7; /*0x102569d1*/
if ( v4 > 0x80 ) /*0x102569dc*/
return -16; /*0x102569dc*/
v12 = 0; /*0x102569e2*/
v13 = v18; /*0x102569e6*/
if ( v5 == 0 ) /*0x102569ed*/
goto LABEL_37; /*0x102569ed*/
break; /*0x102569ed*/
case 0xFC: /*0x102568d4*/
if ( v16 == 1 || v6 != 2 && v6 != 4 || *(_BYTE *)(v2 + v6 + 1) == 0 || *(unsigned __int8 *)(v2 + v6 + 1) > 0x7Fu ) /*0x1025692f*/
return -16; /*0x1025692f*/
v16 = 1; /*0x10256931*/
goto LABEL_47; /*0x10256935*/
case 0xFD: /*0x102568d4*/
if ( v6 != 2 ) /*0x10256907*/
return -16; /*0x10256907*/
v8 = *(unsigned __int8 *)(v2 + 3) < 5u; /*0x10256909*/
goto LABEL_44; /*0x1025690c*/
case 0xFE: /*0x102568d4*/
if ( v6 != 0 || v7 != 1 ) /*0x102568e2*/
return -16; /*0x102568e2*/
goto LABEL_47; /*0x102568e2*/
case 0xFF: /*0x102568d4*/
goto LABEL_43;
default:
if ( *(unsigned __int8 *)(v6 + v2) > 0x7Fu ) /*0x10256a45*/
return -16; /*0x10256a45*/
LABEL_43:
v8 = *(_BYTE *)(v2 + v6 + 1) == 0; /*0x10256a4b*/
LABEL_44:
if ( !v8 ) /*0x10256a4e*/
{
v9 = *(unsigned __int8 *)(v2 + v6 + 1) <= 0x7Fu; /*0x10256a54*/
LABEL_46:
if ( v9 ) /*0x10256a57*/
goto LABEL_47; /*0x10256a57*/
}
return -16; /*0x10256a57*/
}
while ( *v13 != v7 ) /*0x102569f5*/
{
++v12; /*0x102569fb*/
++v13; /*0x102569fc*/
if ( v12 >= v5 ) /*0x102569ff*/
{
v2 = a1; /*0x10256a01*/
LABEL_37:
v18[v5++] = v7; /*0x10256a08*/
LABEL_47:
v6 += 2; /*0x10256a5d*/
if ( v6 >= a2 ) /*0x10256a69*/
{
v15 = 0; /*0x10256a6f*/
while ( v17[v15] == 0xFF ) /*0x10256a76*/
{
if ( (unsigned int)++v15 >= 0x80 ) /*0x10256a82*/
return 0; /*0x10256a8e*/
}
return -16; /*0x10256a76*/
}
goto LABEL_4; /*0x10256a69*/
}
}
}
return -16; /*0x10256857*/
}
