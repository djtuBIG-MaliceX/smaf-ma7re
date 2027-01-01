// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100054C0
// address: 0x100054c0
// end: 0x100055e7
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_100054C0@<eax>(unsigned int result@<eax>)
{
char v1; // al
char v2; // al

switch ( dword_10221518 ) /*0x100054ca*/
{
case 3: /*0x100054ca*/
result = (unsigned __int8)result; /*0x100055ba*/
dword_1022151C = result & 0x7F; /*0x100055c2*/
if ( (result & 0x80) != 0 ) /*0x100055cd*/
dword_10221518 = 8; /*0x100055cf*/
else
dword_10221518 = 4; /*0x100055db*/
break;
case 4: /*0x100054ca*/
result = (unsigned __int8)result; /*0x1000558a*/
dword_1022151C |= (result & 0x7F) << 7; /*0x10005595*/
if ( (result & 0x80) != 0 ) /*0x100055a0*/
dword_10221518 = 8; /*0x100055a2*/
else
dword_10221518 = 5; /*0x100055ae*/
break;
case 5: /*0x100054ca*/
dword_10221518 = 9; /*0x10005572*/
result = (result & 0x7F) << 14; /*0x1000557f*/
dword_1022151C |= result; /*0x10005582*/
break;
case 8: /*0x100054ca*/
result &= 1u; /*0x100054e7*/
if ( result != 1 ) /*0x100054ed*/
{
v1 = sub_10003E24(a1: dword_1022151C); /*0x100054fa*/
dword_10221518 = 3; /*0x10005506*/
byte_10221524 = v1; /*0x10005510*/
result = (unsigned __int8)byte_102214F4 | 0xFFFFFF02; /*0x10005517*/
byte_102214F4 |= 2u; /*0x1000551e*/
}
break;
case 9: /*0x100054ca*/
result &= 1u; /*0x1000552b*/
if ( result != 1 ) /*0x10005531*/
{
v2 = sub_10032618(a1: dword_1022151C); /*0x10005539*/
dword_10221518 = 3; /*0x10005546*/
byte_10221524 = v2; /*0x10005550*/
result = (unsigned __int8)byte_102214F4 | 0xFFFFFF02; /*0x10005557*/
byte_102214F4 |= 2u; /*0x1000555e*/
}
break;
default:
dword_10221518 = 3; /*0x10005566*/
break;
}
return result; /*0x10005525*/
}
