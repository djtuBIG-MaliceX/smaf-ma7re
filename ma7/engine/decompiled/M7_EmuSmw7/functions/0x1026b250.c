// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026B250
// address: 0x1026b250
// end: 0x1026b44d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1026B250()
{
unsigned int v0; // eax
unsigned int v1; // edx
unsigned int v2; // esi
int v4; // ecx
int v5; // eax
int v6; // eax

if ( (unsigned int)(dword_10795D4C - dword_10795D48) < 2 ) /*0x1026b260*/
return -1; /*0x1026b260*/
v0 = *(unsigned __int8 *)(dword_10795D44 + dword_10795D48); /*0x1026b26c*/
v1 = *(unsigned __int8 *)(dword_10795D44 + dword_10795D48 + 1); /*0x1026b275*/
if ( v0 < 0xB0 || v0 > 0xC8 || v1 < 0xA1 || *(unsigned __int8 *)(dword_10795D44 + dword_10795D48 + 1) == 255 ) /*0x1026b29d*/
return -1; /*0x1026b449*/
v2 = 94 * v0 + v1 - 16705; /*0x1026b2a7*/
if ( v2 > 0x92E || (unsigned int)dword_10795D48 > 0x7FFFFFFD ) /*0x1026b2c0*/
return -1; /*0x1026b2c2*/
dword_10795D48 += 2; /*0x1026b2da*/
dword_107966CC += 2; /*0x1026b2e0*/
if ( (unsigned __int8)byte_10795D5D >= 0x64u ) /*0x1026b2e6*/
return 0; /*0x1026b2e8*/
dword_107966D0 = (int)&dword_10795D68[6 * (unsigned __int8)byte_10795D5D]; /*0x1026b2f9*/
sub_1026A7C0(a1: dword_107966D0); /*0x1026b2fe*/
*(_BYTE *)(dword_107966D0 + 5) = byte_10795D59; /*0x1026b30f*/
*(_BYTE *)(dword_107966D0 + 4) = byte_10795D64; /*0x1026b31d*/
if ( byte_107966C9 != 1 || byte_1073B4C8[3 * v2] == 21 || (v4 = 400, byte_1073B4CA[3 * v2] == 1) ) /*0x1026b341*/
v4 = 260; /*0x1026b343*/
v5 = v4 + word_10795D5E; /*0x1026b34f*/
if ( v5 < dword_10795D3C ) /*0x1026b359*/
v5 = dword_10795D3C; /*0x1026b35b*/
*(_DWORD *)(dword_107966D0 + 8) = v5; /*0x1026b363*/
v6 = *(_DWORD *)(dword_107966D0 + 8); /*0x1026b36c*/
if ( dword_10795D60 > (unsigned int)(0x7FFFFFFF - v6) ) /*0x1026b380*/
return -1; /*0x1026b384*/
dword_10795D60 += v6; /*0x1026b389*/
*(_WORD *)(dword_107966D0 + 12) = v2; /*0x1026b38f*/
*(_DWORD *)(dword_107966D0 + 20) = dword_10795D50; /*0x1026b39e*/
*(_BYTE *)(dword_107966D0 + 14) = byte_107966D4; /*0x1026b3ac*/
*(_BYTE *)(dword_107966D0 + 15) = byte_107966D5; /*0x1026b3ba*/
*(_BYTE *)(dword_107966D0 + 16) = byte_107966D6; /*0x1026b3c8*/
*(_BYTE *)(dword_107966D0 + 17) = byte_107966D7; /*0x1026b3d6*/
*(_BYTE *)(dword_107966D0 + 18) = byte_107966CA; /*0x1026b3e4*/
*(_BYTE *)(dword_107966D0 + 19) = byte_107966CB; /*0x1026b3f2*/
byte_107966CA = 1; /*0x1026b3fd*/
byte_107966CB = 1; /*0x1026b403*/
byte_107966D4 = 7; /*0x1026b40f*/
byte_107966D6 = 7; /*0x1026b414*/
++byte_107966C8; /*0x1026b426*/
byte_107966D5 = 0; /*0x1026b42b*/
byte_107966D7 = 0; /*0x1026b432*/
++byte_10795D5D; /*0x1026b439*/
++byte_10795D5C; /*0x1026b43f*/
return 0; /*0x1026b2c6*/
}
