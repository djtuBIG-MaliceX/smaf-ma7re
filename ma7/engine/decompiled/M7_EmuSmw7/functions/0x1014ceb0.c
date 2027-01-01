// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014CEB0
// address: 0x1014ceb0
// end: 0x1014cf56
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1014CEB0@<eax>(unsigned int a1@<eax>, unsigned __int8 *a2@<edx>)
{
int result; // eax

if ( byte_109DA8E8 == 0 || dword_109DA8E0 != 11 ) /*0x1014cec1*/
return -1; /*0x1014cec6*/
if ( a1 <= 0x9A ) /*0x1014cecc*/
{
if ( a1 != 154 ) /*0x1014cece*/
{
switch ( a1 ) /*0x1014cedf*/
{
case 0x80u: /*0x1014cedf*/
case 0x81u: /*0x1014cedf*/
case 0x82u: /*0x1014cedf*/
case 0x84u: /*0x1014cedf*/
case 0x86u: /*0x1014cedf*/
case 0x88u: /*0x1014cedf*/
case 0x8Au: /*0x1014cedf*/
case 0x8Cu: /*0x1014cedf*/
case 0x8Eu: /*0x1014cedf*/
case 0x90u: /*0x1014cedf*/
case 0x92u: /*0x1014cedf*/
case 0x94u: /*0x1014cedf*/
case 0x96u: /*0x1014cedf*/
case 0x98u: /*0x1014cedf*/
return sub_1014BE00(a1, a2: dword_109DA8E4, a3: 11, a4: a2);
default:
goto LABEL_13;
}
}
return sub_1014BE00(a1, a2: dword_109DA8E4, a3: 11, a4: a2); /*0x1014cf52*/
}
if ( a1 <= 0x11110024 ) /*0x1014ceeb*/
{
if ( a1 < 0x11110023 ) /*0x1014cef2*/
{
switch ( a1 ) /*0x1014cf06*/
{
case 0x9Cu: /*0x1014cf06*/
case 0x9Eu: /*0x1014cf06*/
case 0xA0u: /*0x1014cf06*/
case 0xA2u: /*0x1014cf06*/
case 0xA4u: /*0x1014cf06*/
return sub_1014BE00(a1, a2: dword_109DA8E4, a3: 11, a4: a2);
default:
goto LABEL_13;
}
}
return sub_1014BE00(a1, a2: dword_109DA8E4, a3: 11, a4: a2); /*0x1014cef2*/
}
switch ( a1 ) /*0x1014cf1f*/
{
case 0x1111002Cu: /*0x1014cf1f*/
case 0x1111002Eu: /*0x1014cf1f*/
case 0x11110035u: /*0x1014cf1f*/
result = sub_101692D0(a1: dword_109DA8D8, a2: dword_109DA8DC, a3: a1, a4: a2); /*0x1014cf35*/
break; /*0x1014cf3d*/
case 0x11110062u: /*0x1014cf1f*/
case 0x11110064u: /*0x1014cf1f*/
case 0x11110066u: /*0x1014cf1f*/
return sub_1014BE00(a1, a2: dword_109DA8E4, a3: 11, a4: a2);
default:
LABEL_13:
result = 0; /*0x1014cf53*/
break; /*0x1014cf53*/
}
return result; /*0x1014cec6*/
}
