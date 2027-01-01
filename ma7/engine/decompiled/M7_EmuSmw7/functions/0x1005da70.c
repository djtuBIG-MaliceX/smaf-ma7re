// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005DA70
// address: 0x1005da70
// end: 0x1005db7a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005DA70@<eax>(int a1@<edi>, unsigned int a2@<esi>)
{
unsigned __int8 v2; // cl
int *v3; // ebp
int result; // eax
int v5; // eax
int v6; // eax
int v7; // [esp+4h] [ebp-4h]

v2 = byte_1076CEEC; /*0x1005da71*/
v3 = nullptr; /*0x1005da7e*/
result = 0; /*0x1005da80*/
if ( (unsigned __int8)byte_1076CEEC < (unsigned __int8)byte_1076C3DC ) /*0x1005da84*/
{
v7 = (unsigned __int8)byte_1076CEEC; /*0x1005da8c*/
while ( 1 ) /*0x1005da91*/
{
if ( v2 >= (unsigned __int8)byte_1076C3DC ) /*0x1005da97*/
{
LABEL_15:
if ( v3 != nullptr ) /*0x1005db07*/
dword_1076CF04 = v3[6]; /*0x1005db0c*/
return result; /*0x1005db0c*/
}
v3 = (int *)((char *)&unk_1076C3E4 + 28 * v2); /*0x1005da9f*/
if ( v3 != nullptr ) /*0x1005daa5*/
break; /*0x1005daa5*/
byte_1076CEEC = ++v2; /*0x1005daa9*/
LABEL_14:
if ( result != 0 ) /*0x1005db02*/
goto LABEL_15; /*0x1005db02*/
}
v5 = *v3; /*0x1005dab1*/
if ( *v3 != 1 ) /*0x1005dab7*/
{
switch ( v5 ) /*0x1005dabc*/
{
case 2: /*0x1005dabc*/
v6 = v3[2]; /*0x1005dabe*/
if ( dword_1076CEFC < (unsigned int)(0x7FFFFFFF - v6) ) /*0x1005dad0*/
dword_1076CEFC += v6; /*0x1005dad6*/
break;
case 0: /*0x1005dabc*/
result = sub_1005D1E0(a1, a2); /*0x1005db1b*/
v2 = byte_1076CEEC; /*0x1005db20*/
goto LABEL_11; /*0x1005db29*/
case 3: /*0x1005dabc*/
result = sub_1005D770(a1, a2); /*0x1005db33*/
v2 = byte_1076CEEC; /*0x1005db38*/
goto LABEL_11; /*0x1005db41*/
case 4: /*0x1005dabc*/
result = sub_1005D830(a1, a2); /*0x1005db4b*/
v2 = byte_1076CEEC; /*0x1005db50*/
goto LABEL_11; /*0x1005db59*/
case 5: /*0x1005dabc*/
result = sub_1005D910(a1, a2); /*0x1005db67*/
v2 = byte_1076CEEC; /*0x1005db6c*/
goto LABEL_11; /*0x1005db75*/
default:
break; /*0x1005dabc*/
}
}
byte_1076CEEC = ++v2; /*0x1005dade*/
result = 0; /*0x1005dae4*/
LABEL_11:
if ( v7 == v2 ) /*0x1005daef*/
byte_1076CEEC = ++v2; /*0x1005daf3*/
v7 = v2; /*0x1005dafc*/
goto LABEL_14; /*0x1005dafc*/
}
return result; /*0x1005da86*/
}
