// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10270D00
// address: 0x10270d00
// end: 0x10270e0a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10270D00@<eax>(_BYTE *a1@<edi>, unsigned int a2@<esi>)
{
unsigned __int8 v2; // cl
int *v3; // ebp
int result; // eax
int v5; // eax
int v6; // eax
int v7; // [esp+4h] [ebp-4h]

v2 = byte_107973D8; /*0x10270d01*/
v3 = nullptr; /*0x10270d0e*/
result = 0; /*0x10270d10*/
if ( (unsigned __int8)byte_107973D8 < (unsigned __int8)byte_1079673D ) /*0x10270d14*/
{
v7 = (unsigned __int8)byte_107973D8; /*0x10270d1c*/
while ( 1 ) /*0x10270d21*/
{
if ( v2 >= (unsigned __int8)byte_1079673D ) /*0x10270d27*/
{
LABEL_15:
if ( v3 != nullptr ) /*0x10270d97*/
dword_107973F4 = v3[7]; /*0x10270d9c*/
return result; /*0x10270d9c*/
}
v3 = (int *)((char *)&unk_10796748 + 32 * v2); /*0x10270d2f*/
if ( v3 != nullptr ) /*0x10270d35*/
break; /*0x10270d35*/
byte_107973D8 = ++v2; /*0x10270d39*/
LABEL_14:
if ( result != 0 ) /*0x10270d92*/
goto LABEL_15; /*0x10270d92*/
}
v5 = *v3; /*0x10270d41*/
if ( *v3 != 1 ) /*0x10270d47*/
{
switch ( v5 ) /*0x10270d4c*/
{
case 2: /*0x10270d4c*/
v6 = v3[2]; /*0x10270d4e*/
if ( dword_107973EC < (unsigned int)(0x7FFFFFFF - v6) ) /*0x10270d60*/
dword_107973EC += v6; /*0x10270d66*/
break;
case 0: /*0x10270d4c*/
result = sub_10270150(a1, a2); /*0x10270dab*/
v2 = byte_107973D8; /*0x10270db0*/
goto LABEL_11; /*0x10270db9*/
case 3: /*0x10270d4c*/
result = sub_10270A10(a1, a2); /*0x10270dc3*/
v2 = byte_107973D8; /*0x10270dc8*/
goto LABEL_11; /*0x10270dd1*/
case 4: /*0x10270d4c*/
result = sub_10270AD0(a1, a2); /*0x10270ddb*/
v2 = byte_107973D8; /*0x10270de0*/
goto LABEL_11; /*0x10270de9*/
case 5: /*0x10270d4c*/
result = sub_10270BB0(a1, a2); /*0x10270df7*/
v2 = byte_107973D8; /*0x10270dfc*/
goto LABEL_11; /*0x10270e05*/
default:
break; /*0x10270d4c*/
}
}
byte_107973D8 = ++v2; /*0x10270d6e*/
result = 0; /*0x10270d74*/
LABEL_11:
if ( v7 == v2 ) /*0x10270d7f*/
byte_107973D8 = ++v2; /*0x10270d83*/
v7 = v2; /*0x10270d8c*/
goto LABEL_14; /*0x10270d8c*/
}
return result; /*0x10270d16*/
}
