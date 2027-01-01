// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032A90
// address: 0x10032a90
// end: 0x10032bb2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10032A90(char *this)
{
unsigned __int8 v1; // bl
char *v2; // eax

*this = 100; /*0x10032a99*/
*(this + 4) = 64; /*0x10032a9c*/
*((_WORD *)this + 1) = 0x2000; /*0x10032aa0*/
*(this + 5) = 64; /*0x10032aa4*/
*(this + 6) = 0; /*0x10032aa8*/
*(this + 7) = 64; /*0x10032aab*/
v1 = 0; /*0x10032aaf*/
do /*0x10032b24*/
{
if ( v1 == 9 ) /*0x10032ab4*/
*(this + 244) = 0x80; /*0x10032ab6*/
else
*(this + 26 * v1 + 10) = 0; /*0x10032ac5*/
v2 = this + 26 * v1++; /*0x10032acf*/
v2[11] = 0; /*0x10032ad6*/
v2[12] = 0; /*0x10032ad9*/
v2[13] = 63; /*0x10032adc*/
v2[24] = 64; /*0x10032ae0*/
v2[15] = 127; /*0x10032ae4*/
v2[16] = 0; /*0x10032ae8*/
*((_WORD *)v2 + 14) = 0x2000; /*0x10032aeb*/
v2[17] = 2; /*0x10032aef*/
v2[18] = 1; /*0x10032af3*/
v2[19] = 64; /*0x10032af7*/
*((_WORD *)v2 + 15) = 0x2000; /*0x10032afb*/
v2[20] = 64; /*0x10032aff*/
v2[21] = 64; /*0x10032b03*/
v2[22] = 127; /*0x10032b07*/
v2[23] = 40; /*0x10032b0b*/
v2[25] = 0; /*0x10032b0f*/
*((_WORD *)v2 + 16) = 64; /*0x10032b12*/
v2[8] = 0; /*0x10032b18*/
v2[9] = 0; /*0x10032b1b*/
v2[26] = 0; /*0x10032b1e*/
v2[27] = 0; /*0x10032b21*/
}
while ( v1 < 0x20u ); /*0x10032b24*/
*((_DWORD *)this + 210) = 0; /*0x10032b2c*/
*((_DWORD *)this + 211) = 0; /*0x10032b32*/
*((_DWORD *)this + 214) = 12750; /*0x10032b38*/
*((_DWORD *)this + 212) = 0; /*0x10032b3e*/
*((_DWORD *)this + 213) = 0; /*0x10032b44*/
*((_DWORD *)this + 215) = 1; /*0x10032b4a*/
*((_DWORD *)this + 216) = 0; /*0x10032b54*/
*((_DWORD *)this + 219) = 12750; /*0x10032b5a*/
*((_DWORD *)this + 217) = 0; /*0x10032b60*/
*((_DWORD *)this + 218) = 0; /*0x10032b66*/
*((_DWORD *)this + 220) = 2; /*0x10032b6c*/
*((_DWORD *)this + 221) = 0; /*0x10032b76*/
*((_DWORD *)this + 224) = 12750; /*0x10032b7c*/
*((_DWORD *)this + 222) = 0; /*0x10032b82*/
*((_DWORD *)this + 223) = 0; /*0x10032b88*/
*((_DWORD *)this + 225) = 3; /*0x10032b8e*/
*((_DWORD *)this + 226) = 0; /*0x10032b98*/
*((_DWORD *)this + 229) = 12750; /*0x10032b9e*/
*((_DWORD *)this + 227) = 0; /*0x10032ba4*/
*((_DWORD *)this + 228) = 0; /*0x10032baa*/
return 12750; /*0x10032b2b*/
}
