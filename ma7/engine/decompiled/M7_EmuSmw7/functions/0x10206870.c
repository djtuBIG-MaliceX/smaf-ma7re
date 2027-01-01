// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10206870
// address: 0x10206870
// end: 0x10206a6d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10206870()
{
unsigned int v0; // eax
unsigned int v1; // edx
unsigned int v2; // esi
int v4; // ecx
int v5; // eax
int v6; // eax

if ( (unsigned int)(dword_1078DA7C - dword_1078DA78) < 2 ) /*0x10206880*/
return -1; /*0x10206880*/
v0 = *(unsigned __int8 *)(dword_1078DA74 + dword_1078DA78); /*0x1020688c*/
v1 = *(unsigned __int8 *)(dword_1078DA74 + dword_1078DA78 + 1); /*0x10206895*/
if ( v0 < 0xB0 || v0 > 0xC8 || v1 < 0xA1 || *(unsigned __int8 *)(dword_1078DA74 + dword_1078DA78 + 1) == 255 ) /*0x102068bd*/
return -1; /*0x10206a69*/
v2 = 94 * v0 + v1 - 16705; /*0x102068c7*/
if ( v2 > 0x92E || (unsigned int)dword_1078DA78 > 0x7FFFFFFD ) /*0x102068e0*/
return -1; /*0x102068e2*/
dword_1078DA78 += 2; /*0x102068fa*/
dword_1078E3FC += 2; /*0x10206900*/
if ( (unsigned __int8)byte_1078DA8D >= 0x64u ) /*0x10206906*/
return 0; /*0x10206908*/
dword_1078E400 = (int)&dword_1078DA98[6 * (unsigned __int8)byte_1078DA8D]; /*0x10206919*/
sub_10205DE0(a1: dword_1078E400); /*0x1020691e*/
*(_BYTE *)(dword_1078E400 + 5) = byte_1078DA89; /*0x1020692f*/
*(_BYTE *)(dword_1078E400 + 4) = byte_1078DA94; /*0x1020693d*/
if ( byte_1078E3F9 != 1 || byte_10672900[3 * v2] == 21 || (v4 = 400, byte_10672902[3 * v2] == 1) ) /*0x10206961*/
v4 = 260; /*0x10206963*/
v5 = v4 + word_1078DA8E; /*0x1020696f*/
if ( v5 < dword_1078DA6C ) /*0x10206979*/
v5 = dword_1078DA6C; /*0x1020697b*/
*(_DWORD *)(dword_1078E400 + 8) = v5; /*0x10206983*/
v6 = *(_DWORD *)(dword_1078E400 + 8); /*0x1020698c*/
if ( dword_1078DA90 > (unsigned int)(0x7FFFFFFF - v6) ) /*0x102069a0*/
return -1; /*0x102069a4*/
dword_1078DA90 += v6; /*0x102069a9*/
*(_WORD *)(dword_1078E400 + 12) = v2; /*0x102069af*/
*(_DWORD *)(dword_1078E400 + 20) = dword_1078DA80; /*0x102069be*/
*(_BYTE *)(dword_1078E400 + 14) = byte_1078E404; /*0x102069cc*/
*(_BYTE *)(dword_1078E400 + 15) = byte_1078E405; /*0x102069da*/
*(_BYTE *)(dword_1078E400 + 16) = byte_1078E406; /*0x102069e8*/
*(_BYTE *)(dword_1078E400 + 17) = byte_1078E407; /*0x102069f6*/
*(_BYTE *)(dword_1078E400 + 18) = byte_1078E3FA; /*0x10206a04*/
*(_BYTE *)(dword_1078E400 + 19) = byte_1078E3FB; /*0x10206a12*/
byte_1078E3FA = 1; /*0x10206a1d*/
byte_1078E3FB = 1; /*0x10206a23*/
byte_1078E404 = 7; /*0x10206a2f*/
byte_1078E406 = 7; /*0x10206a34*/
++byte_1078E3F8; /*0x10206a46*/
byte_1078E405 = 0; /*0x10206a4b*/
byte_1078E407 = 0; /*0x10206a52*/
++byte_1078DA8D; /*0x10206a59*/
++byte_1078DA8C; /*0x10206a5f*/
return 0; /*0x102068e6*/
}
