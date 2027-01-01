// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C6EA0
// address: 0x100c6ea0
// end: 0x100c6fad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C6EA0@<eax>(int a1@<edi>, unsigned int a2@<esi>)
{
unsigned __int8 v2; // cl
int *v3; // ebp
int result; // eax
int v5; // eax
int v6; // eax
int v7; // [esp+4h] [ebp-4h]

v2 = byte_10775B80; /*0x100c6ea1*/
v3 = nullptr; /*0x100c6eae*/
result = 0; /*0x100c6eb0*/
if ( (unsigned __int8)byte_10775B80 < (unsigned __int8)byte_10775205 ) /*0x100c6eb4*/
{
v7 = (unsigned __int8)byte_10775B80; /*0x100c6ebc*/
while ( 1 ) /*0x100c6ec1*/
{
if ( v2 >= (unsigned __int8)byte_10775205 ) /*0x100c6ec7*/
{
LABEL_15:
if ( v3 != nullptr ) /*0x100c6f3a*/
dword_10775B9C = v3[5]; /*0x100c6f3f*/
return result; /*0x100c6f3f*/
}
v3 = &dword_10775210[6 * v2]; /*0x100c6ecf*/
if ( v3 != nullptr ) /*0x100c6ed8*/
break; /*0x100c6ed8*/
byte_10775B80 = ++v2; /*0x100c6edc*/
LABEL_14:
if ( result != 0 ) /*0x100c6f35*/
goto LABEL_15; /*0x100c6f35*/
}
v5 = *v3; /*0x100c6ee4*/
if ( *v3 != 1 ) /*0x100c6eea*/
{
switch ( v5 ) /*0x100c6eef*/
{
case 2: /*0x100c6eef*/
v6 = v3[2]; /*0x100c6ef1*/
if ( dword_10775B94 < (unsigned int)(0x7FFFFFFF - v6) ) /*0x100c6f03*/
dword_10775B94 += v6; /*0x100c6f09*/
break;
case 0: /*0x100c6eef*/
result = sub_100C6580(a1, a2); /*0x100c6f4e*/
v2 = byte_10775B80; /*0x100c6f53*/
goto LABEL_11; /*0x100c6f5c*/
case 3: /*0x100c6eef*/
result = sub_100C6B90(a1, a2); /*0x100c6f66*/
v2 = byte_10775B80; /*0x100c6f6b*/
goto LABEL_11; /*0x100c6f74*/
case 4: /*0x100c6eef*/
result = sub_100C6C50(a1, a2); /*0x100c6f7e*/
v2 = byte_10775B80; /*0x100c6f83*/
goto LABEL_11; /*0x100c6f8c*/
case 5: /*0x100c6eef*/
result = sub_100C6D30(a1, a2); /*0x100c6f9a*/
v2 = byte_10775B80; /*0x100c6f9f*/
goto LABEL_11; /*0x100c6fa8*/
default:
break; /*0x100c6eef*/
}
}
byte_10775B80 = ++v2; /*0x100c6f11*/
result = 0; /*0x100c6f17*/
LABEL_11:
if ( v7 == v2 ) /*0x100c6f22*/
byte_10775B80 = ++v2; /*0x100c6f26*/
v7 = v2; /*0x100c6f2f*/
goto LABEL_14; /*0x100c6f2f*/
}
return result; /*0x100c6eb6*/
}
