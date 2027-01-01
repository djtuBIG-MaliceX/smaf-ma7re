// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100062DC
// address: 0x100062dc
// end: 0x10006345
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100062DC@<eax>(int result@<eax>, char a2@<dl>)
{
int v2; // edi
__int16 v3; // si
char v4; // al

v2 = (unsigned __int8)result; /*0x100062e1*/
if ( (unsigned __int8)result >= 0x18u && (unsigned __int8)result <= 0x25u ) /*0x100062ec*/
{
if ( (result & 1) != 0 ) /*0x100062f4*/
{
v3 = a2 & 0x7F; /*0x10006307*/
sub_100327D8(a1: (unsigned __int8)result, a2: a2 & 0x7F); /*0x1000630c*/
v4 = sub_100327F4(a1: v2 - 1); /*0x1000631d*/
result = sub_10008934(a1: v3 | ((*(_WORD *)&v4 | (unsigned __int8)(16 * ((v2 + 8) >> 1)) | 0xFF80) << 8)); /*0x10006333*/
byte_102214F4 |= result; /*0x1000633b*/
}
else
{
return sub_100327D8(a1: (unsigned __int8)result, a2: a2 & 0xF); /*0x100062fb*/
}
}
return result; /*0x10006303*/
}
