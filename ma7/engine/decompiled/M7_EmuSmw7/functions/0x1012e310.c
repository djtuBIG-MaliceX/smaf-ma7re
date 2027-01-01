// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012E310
// address: 0x1012e310
// end: 0x1012e41d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1012E310@<eax>(int a1@<edi>, unsigned int a2@<esi>)
{
unsigned __int8 v2; // cl
int *v3; // ebp
int result; // eax
int v5; // eax
int v6; // eax
int v7; // [esp+4h] [ebp-4h]

v2 = byte_1077DE58; /*0x1012e311*/
v3 = nullptr; /*0x1012e31e*/
result = 0; /*0x1012e320*/
if ( (unsigned __int8)byte_1077DE58 < (unsigned __int8)byte_1077D4DD ) /*0x1012e324*/
{
v7 = (unsigned __int8)byte_1077DE58; /*0x1012e32c*/
while ( 1 ) /*0x1012e331*/
{
if ( v2 >= (unsigned __int8)byte_1077D4DD ) /*0x1012e337*/
{
LABEL_15:
if ( v3 != nullptr ) /*0x1012e3aa*/
dword_1077DE74 = v3[5]; /*0x1012e3af*/
return result; /*0x1012e3af*/
}
v3 = &dword_1077D4E8[6 * v2]; /*0x1012e33f*/
if ( v3 != nullptr ) /*0x1012e348*/
break; /*0x1012e348*/
byte_1077DE58 = ++v2; /*0x1012e34c*/
LABEL_14:
if ( result != 0 ) /*0x1012e3a5*/
goto LABEL_15; /*0x1012e3a5*/
}
v5 = *v3; /*0x1012e354*/
if ( *v3 != 1 ) /*0x1012e35a*/
{
switch ( v5 ) /*0x1012e35f*/
{
case 2: /*0x1012e35f*/
v6 = v3[2]; /*0x1012e361*/
if ( dword_1077DE6C < (unsigned int)(0x7FFFFFFF - v6) ) /*0x1012e373*/
dword_1077DE6C += v6; /*0x1012e379*/
break;
case 0: /*0x1012e35f*/
result = sub_1012D9F0(a1, a2); /*0x1012e3be*/
v2 = byte_1077DE58; /*0x1012e3c3*/
goto LABEL_11; /*0x1012e3cc*/
case 3: /*0x1012e35f*/
result = sub_1012E000(a1, a2); /*0x1012e3d6*/
v2 = byte_1077DE58; /*0x1012e3db*/
goto LABEL_11; /*0x1012e3e4*/
case 4: /*0x1012e35f*/
result = sub_1012E0C0(a1, a2); /*0x1012e3ee*/
v2 = byte_1077DE58; /*0x1012e3f3*/
goto LABEL_11; /*0x1012e3fc*/
case 5: /*0x1012e35f*/
result = sub_1012E1A0(a1, a2); /*0x1012e40a*/
v2 = byte_1077DE58; /*0x1012e40f*/
goto LABEL_11; /*0x1012e418*/
default:
break; /*0x1012e35f*/
}
}
byte_1077DE58 = ++v2; /*0x1012e381*/
result = 0; /*0x1012e387*/
LABEL_11:
if ( v7 == v2 ) /*0x1012e392*/
byte_1077DE58 = ++v2; /*0x1012e396*/
v7 = v2; /*0x1012e39f*/
goto LABEL_14; /*0x1012e39f*/
}
return result; /*0x1012e326*/
}
