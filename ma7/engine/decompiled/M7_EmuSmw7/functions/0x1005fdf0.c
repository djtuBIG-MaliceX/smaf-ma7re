// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005FDF0
// address: 0x1005fdf0
// end: 0x1005fefd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005FDF0@<eax>(int a1@<edi>, unsigned int a2@<esi>)
{
unsigned __int8 v2; // cl
int *v3; // ebp
int result; // eax
int v5; // eax
int v6; // eax
int v7; // [esp+4h] [ebp-4h]

v2 = byte_1076D8A8; /*0x1005fdf1*/
v3 = nullptr; /*0x1005fdfe*/
result = 0; /*0x1005fe00*/
if ( (unsigned __int8)byte_1076D8A8 < (unsigned __int8)byte_1076CF2D ) /*0x1005fe04*/
{
v7 = (unsigned __int8)byte_1076D8A8; /*0x1005fe0c*/
while ( 1 ) /*0x1005fe11*/
{
if ( v2 >= (unsigned __int8)byte_1076CF2D ) /*0x1005fe17*/
{
LABEL_15:
if ( v3 != nullptr ) /*0x1005fe8a*/
dword_1076D8C4 = v3[5]; /*0x1005fe8f*/
return result; /*0x1005fe8f*/
}
v3 = &dword_1076CF38[6 * v2]; /*0x1005fe1f*/
if ( v3 != nullptr ) /*0x1005fe28*/
break; /*0x1005fe28*/
byte_1076D8A8 = ++v2; /*0x1005fe2c*/
LABEL_14:
if ( result != 0 ) /*0x1005fe85*/
goto LABEL_15; /*0x1005fe85*/
}
v5 = *v3; /*0x1005fe34*/
if ( *v3 != 1 ) /*0x1005fe3a*/
{
switch ( v5 ) /*0x1005fe3f*/
{
case 2: /*0x1005fe3f*/
v6 = v3[2]; /*0x1005fe41*/
if ( dword_1076D8BC < (unsigned int)(0x7FFFFFFF - v6) ) /*0x1005fe53*/
dword_1076D8BC += v6; /*0x1005fe59*/
break;
case 0: /*0x1005fe3f*/
result = sub_1005F4D0(a1, a2); /*0x1005fe9e*/
v2 = byte_1076D8A8; /*0x1005fea3*/
goto LABEL_11; /*0x1005feac*/
case 3: /*0x1005fe3f*/
result = sub_1005FAE0(a1, a2); /*0x1005feb6*/
v2 = byte_1076D8A8; /*0x1005febb*/
goto LABEL_11; /*0x1005fec4*/
case 4: /*0x1005fe3f*/
result = sub_1005FBA0(a1, a2); /*0x1005fece*/
v2 = byte_1076D8A8; /*0x1005fed3*/
goto LABEL_11; /*0x1005fedc*/
case 5: /*0x1005fe3f*/
result = sub_1005FC80(a1, a2); /*0x1005feea*/
v2 = byte_1076D8A8; /*0x1005feef*/
goto LABEL_11; /*0x1005fef8*/
default:
break; /*0x1005fe3f*/
}
}
byte_1076D8A8 = ++v2; /*0x1005fe61*/
result = 0; /*0x1005fe67*/
LABEL_11:
if ( v7 == v2 ) /*0x1005fe72*/
byte_1076D8A8 = ++v2; /*0x1005fe76*/
v7 = v2; /*0x1005fe7f*/
goto LABEL_14; /*0x1005fe7f*/
}
return result; /*0x1005fe06*/
}
