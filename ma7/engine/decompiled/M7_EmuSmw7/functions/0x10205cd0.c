// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10205CD0
// address: 0x10205cd0
// end: 0x10205ddd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10205CD0@<eax>(_BYTE *a1@<edi>, unsigned int a2@<esi>)
{
unsigned __int8 v2; // cl
int *v3; // ebp
int result; // eax
int v5; // eax
int v6; // eax
int v7; // [esp+4h] [ebp-4h]

v2 = byte_1078E408; /*0x10205cd1*/
v3 = nullptr; /*0x10205cde*/
result = 0; /*0x10205ce0*/
if ( (unsigned __int8)byte_1078E408 < (unsigned __int8)byte_1078DA8D ) /*0x10205ce4*/
{
v7 = (unsigned __int8)byte_1078E408; /*0x10205cec*/
while ( 1 ) /*0x10205cf1*/
{
if ( v2 >= (unsigned __int8)byte_1078DA8D ) /*0x10205cf7*/
{
LABEL_15:
if ( v3 != nullptr ) /*0x10205d6a*/
dword_1078E424 = v3[5]; /*0x10205d6f*/
return result; /*0x10205d6f*/
}
v3 = &dword_1078DA98[6 * v2]; /*0x10205cff*/
if ( v3 != nullptr ) /*0x10205d08*/
break; /*0x10205d08*/
byte_1078E408 = ++v2; /*0x10205d0c*/
LABEL_14:
if ( result != 0 ) /*0x10205d65*/
goto LABEL_15; /*0x10205d65*/
}
v5 = *v3; /*0x10205d14*/
if ( *v3 != 1 ) /*0x10205d1a*/
{
switch ( v5 ) /*0x10205d1f*/
{
case 2: /*0x10205d1f*/
v6 = v3[2]; /*0x10205d21*/
if ( dword_1078E41C < (unsigned int)(0x7FFFFFFF - v6) ) /*0x10205d33*/
dword_1078E41C += v6; /*0x10205d39*/
break;
case 0: /*0x10205d1f*/
result = sub_102053B0(a1, a2); /*0x10205d7e*/
v2 = byte_1078E408; /*0x10205d83*/
goto LABEL_11; /*0x10205d8c*/
case 3: /*0x10205d1f*/
result = sub_102059C0(a1, a2); /*0x10205d96*/
v2 = byte_1078E408; /*0x10205d9b*/
goto LABEL_11; /*0x10205da4*/
case 4: /*0x10205d1f*/
result = sub_10205A80(a1, a2); /*0x10205dae*/
v2 = byte_1078E408; /*0x10205db3*/
goto LABEL_11; /*0x10205dbc*/
case 5: /*0x10205d1f*/
result = sub_10205B60(a1, a2); /*0x10205dca*/
v2 = byte_1078E408; /*0x10205dcf*/
goto LABEL_11; /*0x10205dd8*/
default:
break; /*0x10205d1f*/
}
}
byte_1078E408 = ++v2; /*0x10205d41*/
result = 0; /*0x10205d47*/
LABEL_11:
if ( v7 == v2 ) /*0x10205d52*/
byte_1078E408 = ++v2; /*0x10205d56*/
v7 = v2; /*0x10205d5f*/
goto LABEL_14; /*0x10205d5f*/
}
return result; /*0x10205ce6*/
}
