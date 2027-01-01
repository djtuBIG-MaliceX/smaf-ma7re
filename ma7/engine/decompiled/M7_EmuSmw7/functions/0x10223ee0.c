// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10223EE0
// address: 0x10223ee0
// end: 0x10223f73
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10223EE0@<eax>(unsigned int a1@<eax>, unsigned __int8 *a2)
{
int result; // eax

if ( byte_10A75470 == 0 || dword_10A75468 != 11 ) /*0x10223ef1*/
return -1; /*0x10223ef6*/
if ( a1 <= 0x9A ) /*0x10223efc*/
{
if ( a1 != 154 ) /*0x10223efe*/
{
switch ( a1 ) /*0x10223f0f*/
{
case 0x80u: /*0x10223f0f*/
case 0x81u: /*0x10223f0f*/
case 0x82u: /*0x10223f0f*/
case 0x84u: /*0x10223f0f*/
case 0x86u: /*0x10223f0f*/
case 0x88u: /*0x10223f0f*/
case 0x8Au: /*0x10223f0f*/
case 0x8Cu: /*0x10223f0f*/
case 0x8Eu: /*0x10223f0f*/
case 0x90u: /*0x10223f0f*/
case 0x92u: /*0x10223f0f*/
case 0x94u: /*0x10223f0f*/
case 0x96u: /*0x10223f0f*/
case 0x98u: /*0x10223f0f*/
return sub_10223920(a1: 11, a2: dword_10A7546C, a3: a1, a4: a2);
default:
goto LABEL_12;
}
}
return sub_10223920(a1: 11, a2: dword_10A7546C, a3: a1, a4: a2); /*0x10223f6f*/
}
if ( a1 <= 0x11110024 ) /*0x10223f1b*/
{
if ( a1 < 0x11110023 ) /*0x10223f22*/
{
switch ( a1 ) /*0x10223f36*/
{
case 0x9Cu: /*0x10223f36*/
case 0x9Eu: /*0x10223f36*/
case 0xA0u: /*0x10223f36*/
case 0xA2u: /*0x10223f36*/
case 0xA4u: /*0x10223f36*/
return sub_10223920(a1: 11, a2: dword_10A7546C, a3: a1, a4: a2);
default:
goto LABEL_12;
}
}
return sub_10223920(a1: 11, a2: dword_10A7546C, a3: a1, a4: a2); /*0x10223f22*/
}
switch ( a1 ) /*0x10223f4f*/
{
case 0x11110062u: /*0x10223f4f*/
case 0x11110064u: /*0x10223f4f*/
case 0x11110066u: /*0x10223f4f*/
return sub_10223920(a1: 11, a2: dword_10A7546C, a3: a1, a4: a2);
default:
LABEL_12:
result = 0; /*0x10223f70*/
break; /*0x10223f70*/
}
return result; /*0x10223ef6*/
}
