// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E57C0
// address: 0x100e57c0
// end: 0x100e5867
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E57C0@<eax>(unsigned int a1@<eax>, unsigned __int8 *a2@<edx>)
{
int result; // eax

if ( byte_1099A680 == 0 || dword_1099A678 != 11 ) /*0x100e57d1*/
return -1; /*0x100e57d6*/
if ( a1 <= 0x9A ) /*0x100e57dc*/
{
if ( a1 != 154 ) /*0x100e57de*/
{
switch ( a1 ) /*0x100e57ef*/
{
case 0x80u: /*0x100e57ef*/
case 0x81u: /*0x100e57ef*/
case 0x82u: /*0x100e57ef*/
case 0x84u: /*0x100e57ef*/
case 0x86u: /*0x100e57ef*/
case 0x88u: /*0x100e57ef*/
case 0x8Au: /*0x100e57ef*/
case 0x8Cu: /*0x100e57ef*/
case 0x8Eu: /*0x100e57ef*/
case 0x90u: /*0x100e57ef*/
case 0x92u: /*0x100e57ef*/
case 0x94u: /*0x100e57ef*/
case 0x96u: /*0x100e57ef*/
case 0x98u: /*0x100e57ef*/
return sub_100E48C0(a1: 11, a2: dword_1099A67C, a3: a1, a4: a2);
default:
goto LABEL_13;
}
}
return sub_100E48C0(a1: 11, a2: dword_1099A67C, a3: a1, a4: a2); /*0x100e5863*/
}
if ( a1 <= 0x11110024 ) /*0x100e57fb*/
{
if ( a1 < 0x11110023 ) /*0x100e5802*/
{
switch ( a1 ) /*0x100e5816*/
{
case 0x9Cu: /*0x100e5816*/
case 0x9Eu: /*0x100e5816*/
case 0xA0u: /*0x100e5816*/
case 0xA2u: /*0x100e5816*/
case 0xA4u: /*0x100e5816*/
return sub_100E48C0(a1: 11, a2: dword_1099A67C, a3: a1, a4: a2);
default:
goto LABEL_13;
}
}
return sub_100E48C0(a1: 11, a2: dword_1099A67C, a3: a1, a4: a2); /*0x100e5802*/
}
switch ( a1 ) /*0x100e582f*/
{
case 0x1111002Cu: /*0x100e582f*/
case 0x1111002Eu: /*0x100e582f*/
case 0x11110035u: /*0x100e582f*/
result = sub_10102400(a1: dword_1099A670, a2: dword_1099A674, a3: a1, a4: a2); /*0x100e5845*/
break; /*0x100e584d*/
case 0x11110062u: /*0x100e582f*/
case 0x11110064u: /*0x100e582f*/
case 0x11110066u: /*0x100e582f*/
return sub_100E48C0(a1: 11, a2: dword_1099A67C, a3: a1, a4: a2);
default:
LABEL_13:
result = 0; /*0x100e5864*/
break; /*0x100e5864*/
}
return result; /*0x100e57d6*/
}
