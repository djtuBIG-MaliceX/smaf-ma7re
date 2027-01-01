// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D5180
// address: 0x100d5180
// end: 0x100d52bf
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_100D5180@<eax>(int a1@<eax>, _DWORD *a2@<ebx>, unsigned int a3)
{
int v3; // ecx
_BYTE *v4; // esi
unsigned __int16 v5; // ax
int v6; // eax
int v7; // eax
unsigned __int16 v8; // dx
int v9; // ebp
int v10; // edx
int v11; // edi
int v12; // edi
int v14; // eax
char *v15; // esi
unsigned int v16; // edi
int v17; // eax
int v18; // eax
int v19; // ebp

switch ( *a2 ) /*0x100d518e*/
{
case 0: /*0x100d518e*/
v3 = 1414091826; /*0x100d5195*/
goto LABEL_9; /*0x100d519a*/
case 1: /*0x100d518e*/
v3 = 1414546737; /*0x100d519c*/
goto LABEL_9; /*0x100d51a1*/
case 2: /*0x100d518e*/
v3 = 1413565506; /*0x100d51a3*/
goto LABEL_9; /*0x100d51a8*/
case 3: /*0x100d518e*/
v3 = 1415136594; /*0x100d51aa*/
goto LABEL_9; /*0x100d51af*/
case 4: /*0x100d518e*/
v3 = 1129270605; /*0x100d51b1*/
goto LABEL_9; /*0x100d51b6*/
case 5: /*0x100d518e*/
v3 = 1413697358; /*0x100d51b8*/
goto LABEL_9; /*0x100d51bd*/
case 6: /*0x100d518e*/
v3 = 1414677323; /*0x100d51bf*/
LABEL_9:
v4 = (_BYTE *)(a1 + 10); /*0x100d51c4*/
if ( (*(_BYTE *)(a1 + 5) & 0x40) != 0 ) /*0x100d51cc*/
{
HIBYTE(v5) = *v4; /*0x100d51d4*/
LOBYTE(v5) = v4[1]; /*0x100d51d6*/
v6 = ((unsigned __int8)v4[3] | (((unsigned __int8)v4[2] | (v5 << 8)) << 8)) + 4; /*0x100d51e7*/
v4 += v6; /*0x100d51ea*/
v7 = v6 + 10; /*0x100d51ec*/
}
else
{
v7 = 10; /*0x100d51f1*/
}
if ( a3 <= v7 + 10 ) /*0x100d5201*/
return -6; /*0x100d5201*/
break; /*0x100d5201*/
default:
return -6; /*0x100d52b8*/
}
while ( 1 ) /*0x100d5209*/
{
HIBYTE(v8) = *v4; /*0x100d5209*/
LOBYTE(v8) = v4[1]; /*0x100d520b*/
v9 = (unsigned __int8)v4[3] | (((unsigned __int8)v4[2] | (v8 << 8)) << 8); /*0x100d5220*/
v10 = (unsigned __int8)v4[5]; /*0x100d5222*/
BYTE1(v10) = v4[4]; /*0x100d5226*/
v11 = (((unsigned __int8)v4[6] | (v10 << 8)) << 8) | (unsigned __int8)v4[7]; /*0x100d5235*/
if ( v9 == 0 ) /*0x100d5239*/
return -6; /*0x100d5260*/
if ( v9 == v3 && v4[9] == 0 ) /*0x100d5244*/
break; /*0x100d5244*/
v12 = v11 + 10; /*0x100d5246*/
v7 += v12; /*0x100d5249*/
v4 += v12; /*0x100d524b*/
if ( a3 <= v7 + 10 ) /*0x100d5256*/
return -6; /*0x100d5256*/
}
a2[3] = v7 + 11; /*0x100d5269*/
a2[1] = 1; /*0x100d526c*/
v14 = (unsigned __int8)v4[10]; /*0x100d526f*/
v15 = v4 + 11; /*0x100d5273*/
v16 = v11 - 1; /*0x100d5276*/
a2[2] = v14; /*0x100d527d*/
if ( v3 == 1129270605 ) /*0x100d5280*/
{
sub_1006E1C0(a1: (int)a2, a2: v16, a3: v15); /*0x100d5288*/
v17 = a2[4]; /*0x100d5290*/
if ( a2[2] == 1 ) /*0x100d5293*/
v18 = v17 + 2; /*0x100d5295*/
else
v18 = v17 + 1; /*0x100d529a*/
v19 = v18 + a2[3]; /*0x100d529e*/
v15 += v18; /*0x100d52a0*/
a2[4] = v18; /*0x100d52a2*/
a2[3] = v19; /*0x100d52a5*/
v16 -= v18; /*0x100d52a8*/
}
return sub_1006E1C0(a1: (int)a2, a2: v16, a3: v15); /*0x100d525f*/
}
