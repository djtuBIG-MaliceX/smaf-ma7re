// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000BE00
// address: 0x1000be00
// end: 0x1000bea6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1000BE00@<eax>(char *a1@<eax>, unsigned __int8 *a2@<edx>)
{
int result; // eax

if ( byte_1079A20C == 0 || dword_1079A204 != 11 ) /*0x1000be11*/
return -1; /*0x1000be16*/
if ( (unsigned int)a1 <= 0x9A ) /*0x1000be1c*/
{
if ( a1 != (char *)154 ) /*0x1000be1e*/
{
switch ( (unsigned int)a1 ) /*0x1000be2f*/
{
case 0x80u: /*0x1000be2f*/
case 0x81u: /*0x1000be2f*/
case 0x82u: /*0x1000be2f*/
case 0x84u: /*0x1000be2f*/
case 0x86u: /*0x1000be2f*/
case 0x88u: /*0x1000be2f*/
case 0x8Au: /*0x1000be2f*/
case 0x8Cu: /*0x1000be2f*/
case 0x8Eu: /*0x1000be2f*/
case 0x90u: /*0x1000be2f*/
case 0x92u: /*0x1000be2f*/
case 0x94u: /*0x1000be2f*/
case 0x96u: /*0x1000be2f*/
case 0x98u: /*0x1000be2f*/
return sub_1000B170(a1, a2: dword_1079A208, a3: 11, a4: a2);
default:
goto LABEL_13;
}
}
return sub_1000B170(a1, a2: dword_1079A208, a3: 11, a4: a2); /*0x1000bea2*/
}
if ( (unsigned int)a1 <= 0x11110024 ) /*0x1000be3b*/
{
if ( (unsigned int)a1 < 0x11110023 ) /*0x1000be42*/
{
switch ( (unsigned int)a1 ) /*0x1000be56*/
{
case 0x9Cu: /*0x1000be56*/
case 0x9Eu: /*0x1000be56*/
case 0xA0u: /*0x1000be56*/
case 0xA2u: /*0x1000be56*/
case 0xA4u: /*0x1000be56*/
return sub_1000B170(a1, a2: dword_1079A208, a3: 11, a4: a2);
default:
goto LABEL_13;
}
}
return sub_1000B170(a1, a2: dword_1079A208, a3: 11, a4: a2); /*0x1000be42*/
}
switch ( (unsigned int)a1 ) /*0x1000be6f*/
{
case 0x1111002Cu: /*0x1000be6f*/
case 0x1111002Eu: /*0x1000be6f*/
case 0x11110035u: /*0x1000be6f*/
result = sub_10028940(a1: dword_1079A1FC, a2: dword_1079A200, a3: a1, a4: a2); /*0x1000be85*/
break; /*0x1000be8d*/
case 0x11110062u: /*0x1000be6f*/
case 0x11110064u: /*0x1000be6f*/
case 0x11110066u: /*0x1000be6f*/
return sub_1000B170(a1, a2: dword_1079A208, a3: 11, a4: a2);
default:
LABEL_13:
result = 0; /*0x1000bea3*/
break; /*0x1000bea3*/
}
return result; /*0x1000be16*/
}
