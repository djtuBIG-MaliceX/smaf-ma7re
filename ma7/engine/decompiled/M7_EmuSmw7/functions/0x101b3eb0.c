// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B3EB0
// address: 0x101b3eb0
// end: 0x101b3f57
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B3EB0@<eax>(unsigned int a1@<eax>, unsigned __int8 *a2@<edx>)
{
int result; // eax

if ( byte_10A1AB50 == 0 || dword_10A1AB48 != 11 ) /*0x101b3ec1*/
return -1; /*0x101b3ec6*/
if ( a1 <= 0x9A ) /*0x101b3ecc*/
{
if ( a1 != 154 ) /*0x101b3ece*/
{
switch ( a1 ) /*0x101b3edf*/
{
case 0x80u: /*0x101b3edf*/
case 0x81u: /*0x101b3edf*/
case 0x82u: /*0x101b3edf*/
case 0x84u: /*0x101b3edf*/
case 0x86u: /*0x101b3edf*/
case 0x88u: /*0x101b3edf*/
case 0x8Au: /*0x101b3edf*/
case 0x8Cu: /*0x101b3edf*/
case 0x8Eu: /*0x101b3edf*/
case 0x90u: /*0x101b3edf*/
case 0x92u: /*0x101b3edf*/
case 0x94u: /*0x101b3edf*/
case 0x96u: /*0x101b3edf*/
case 0x98u: /*0x101b3edf*/
return sub_101B3160(a1: 11, a2: dword_10A1AB4C, a3: a1, a4: a2);
default:
goto LABEL_13;
}
}
return sub_101B3160(a1: 11, a2: dword_10A1AB4C, a3: a1, a4: a2); /*0x101b3f53*/
}
if ( a1 <= 0x11110024 ) /*0x101b3eeb*/
{
if ( a1 < 0x11110023 ) /*0x101b3ef2*/
{
switch ( a1 ) /*0x101b3f06*/
{
case 0x9Cu: /*0x101b3f06*/
case 0x9Eu: /*0x101b3f06*/
case 0xA0u: /*0x101b3f06*/
case 0xA2u: /*0x101b3f06*/
case 0xA4u: /*0x101b3f06*/
return sub_101B3160(a1: 11, a2: dword_10A1AB4C, a3: a1, a4: a2);
default:
goto LABEL_13;
}
}
return sub_101B3160(a1: 11, a2: dword_10A1AB4C, a3: a1, a4: a2); /*0x101b3ef2*/
}
switch ( a1 ) /*0x101b3f1f*/
{
case 0x1111002Cu: /*0x101b3f1f*/
case 0x1111002Eu: /*0x101b3f1f*/
case 0x11110035u: /*0x101b3f1f*/
result = sub_101D0CF0(a1: dword_10A1AB40, a2: dword_10A1AB44, a3: a1, a4: a2); /*0x101b3f35*/
break; /*0x101b3f3d*/
case 0x11110062u: /*0x101b3f1f*/
case 0x11110064u: /*0x101b3f1f*/
case 0x11110066u: /*0x101b3f1f*/
return sub_101B3160(a1: 11, a2: dword_10A1AB4C, a3: a1, a4: a2);
default:
LABEL_13:
result = 0; /*0x101b3f54*/
break; /*0x101b3f54*/
}
return result; /*0x101b3ec6*/
}
