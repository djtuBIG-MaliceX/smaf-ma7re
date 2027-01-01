// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10268320
// address: 0x10268320
// end: 0x1026842a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10268320@<eax>(_BYTE *a1@<edi>, unsigned int a2@<esi>)
{
unsigned __int8 v2; // cl
int *v3; // ebp
int result; // eax
int v5; // eax
int v6; // eax
int v7; // [esp+4h] [ebp-4h]

v2 = byte_10795D1C; /*0x10268321*/
v3 = nullptr; /*0x1026832e*/
result = 0; /*0x10268330*/
if ( (unsigned __int8)byte_10795D1C < (unsigned __int8)byte_1079520C ) /*0x10268334*/
{
v7 = (unsigned __int8)byte_10795D1C; /*0x1026833c*/
while ( 1 ) /*0x10268341*/
{
if ( v2 >= (unsigned __int8)byte_1079520C ) /*0x10268347*/
{
LABEL_15:
if ( v3 != nullptr ) /*0x102683b7*/
dword_10795D34 = v3[6]; /*0x102683bc*/
return result; /*0x102683bc*/
}
v3 = (int *)((char *)&unk_10795214 + 28 * v2); /*0x1026834f*/
if ( v3 != nullptr ) /*0x10268355*/
break; /*0x10268355*/
byte_10795D1C = ++v2; /*0x10268359*/
LABEL_14:
if ( result != 0 ) /*0x102683b2*/
goto LABEL_15; /*0x102683b2*/
}
v5 = *v3; /*0x10268361*/
if ( *v3 != 1 ) /*0x10268367*/
{
switch ( v5 ) /*0x1026836c*/
{
case 2: /*0x1026836c*/
v6 = v3[2]; /*0x1026836e*/
if ( dword_10795D2C < (unsigned int)(0x7FFFFFFF - v6) ) /*0x10268380*/
dword_10795D2C += v6; /*0x10268386*/
break;
case 0: /*0x1026836c*/
result = sub_10267A90(a1, a2); /*0x102683cb*/
v2 = byte_10795D1C; /*0x102683d0*/
goto LABEL_11; /*0x102683d9*/
case 3: /*0x1026836c*/
result = sub_10268020(a1, a2); /*0x102683e3*/
v2 = byte_10795D1C; /*0x102683e8*/
goto LABEL_11; /*0x102683f1*/
case 4: /*0x1026836c*/
result = sub_102680E0(a1, a2); /*0x102683fb*/
v2 = byte_10795D1C; /*0x10268400*/
goto LABEL_11; /*0x10268409*/
case 5: /*0x1026836c*/
result = sub_102681C0(a1, a2); /*0x10268417*/
v2 = byte_10795D1C; /*0x1026841c*/
goto LABEL_11; /*0x10268425*/
default:
break; /*0x1026836c*/
}
}
byte_10795D1C = ++v2; /*0x1026838e*/
result = 0; /*0x10268394*/
LABEL_11:
if ( v7 == v2 ) /*0x1026839f*/
byte_10795D1C = ++v2; /*0x102683a3*/
v7 = v2; /*0x102683ac*/
goto LABEL_14; /*0x102683ac*/
}
return result; /*0x10268336*/
}
