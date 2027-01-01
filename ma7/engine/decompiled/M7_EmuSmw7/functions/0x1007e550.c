// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007E550
// address: 0x1007e550
// end: 0x1007e5f7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007E550@<eax>(unsigned int a1@<eax>, unsigned __int8 *a2@<edx>)
{
int result; // eax

if ( byte_1095A418 == 0 || dword_1095A410 != 11 ) /*0x1007e561*/
return -1; /*0x1007e566*/
if ( a1 <= 0x9A ) /*0x1007e56c*/
{
if ( a1 != 154 ) /*0x1007e56e*/
{
switch ( a1 ) /*0x1007e57f*/
{
case 0x80u: /*0x1007e57f*/
case 0x81u: /*0x1007e57f*/
case 0x82u: /*0x1007e57f*/
case 0x84u: /*0x1007e57f*/
case 0x86u: /*0x1007e57f*/
case 0x88u: /*0x1007e57f*/
case 0x8Au: /*0x1007e57f*/
case 0x8Cu: /*0x1007e57f*/
case 0x8Eu: /*0x1007e57f*/
case 0x90u: /*0x1007e57f*/
case 0x92u: /*0x1007e57f*/
case 0x94u: /*0x1007e57f*/
case 0x96u: /*0x1007e57f*/
case 0x98u: /*0x1007e57f*/
return sub_1007D800(a1: 11, a2: dword_1095A414, a3: a1, a4: a2);
default:
goto LABEL_13;
}
}
return sub_1007D800(a1: 11, a2: dword_1095A414, a3: a1, a4: a2); /*0x1007e5f3*/
}
if ( a1 <= 0x11110024 ) /*0x1007e58b*/
{
if ( a1 < 0x11110023 ) /*0x1007e592*/
{
switch ( a1 ) /*0x1007e5a6*/
{
case 0x9Cu: /*0x1007e5a6*/
case 0x9Eu: /*0x1007e5a6*/
case 0xA0u: /*0x1007e5a6*/
case 0xA2u: /*0x1007e5a6*/
case 0xA4u: /*0x1007e5a6*/
return sub_1007D800(a1: 11, a2: dword_1095A414, a3: a1, a4: a2);
default:
goto LABEL_13;
}
}
return sub_1007D800(a1: 11, a2: dword_1095A414, a3: a1, a4: a2); /*0x1007e592*/
}
switch ( a1 ) /*0x1007e5bf*/
{
case 0x1111002Cu: /*0x1007e5bf*/
case 0x1111002Eu: /*0x1007e5bf*/
case 0x11110035u: /*0x1007e5bf*/
result = sub_1009B100(a1: dword_1095A408, a2: dword_1095A40C, a3: a1, a4: a2); /*0x1007e5d5*/
break; /*0x1007e5dd*/
case 0x11110062u: /*0x1007e5bf*/
case 0x11110064u: /*0x1007e5bf*/
case 0x11110066u: /*0x1007e5bf*/
return sub_1007D800(a1: 11, a2: dword_1095A414, a3: a1, a4: a2);
default:
LABEL_13:
result = 0; /*0x1007e5f4*/
break; /*0x1007e5f4*/
}
return result; /*0x1007e566*/
}
