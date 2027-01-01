// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10206190
// address: 0x10206190
// end: 0x10206320
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10206190(int a1)
{
int v2; // eax
int v3; // esi
int v4; // eax

if ( dword_1078E400 == 0 ) /*0x10206198*/
return -1; /*0x1020619d*/
if ( byte_1078E3F9 != 0 ) /*0x102061a6*/
{
if ( *(_DWORD *)dword_1078E400 != 0 ) /*0x102061ac*/
{
if ( *(_DWORD *)dword_1078E400 == 1 ) /*0x102061d0*/
{
v3 = *(unsigned __int16 *)(dword_1078E400 + 12); /*0x102061d2*/
goto LABEL_11; /*0x102061d6*/
}
}
else
{
v2 = *(unsigned __int16 *)(dword_1078E400 + 12); /*0x102061ae*/
if ( byte_10672900[3 * v2] != 21 && byte_10672902[3 * v2] != 1 ) /*0x102061c4*/
{
v3 = 400; /*0x102061c6*/
goto LABEL_11; /*0x102061cb*/
}
}
}
v3 = 260; /*0x102061d8*/
LABEL_11:
if ( (unsigned __int8)byte_1078DA8D >= 0x64u ) /*0x102061e4*/
return -1; /*0x102061e6*/
if ( byte_1078DA8C == -1 || dword_1078DA90 > (unsigned int)(0x7FFFFFFF - v3) ) /*0x1020620a*/
return -1; /*0x102061f6*/
dword_1078E400 = (int)&dword_1078DA98[6 * (unsigned __int8)byte_1078DA8D]; /*0x10206219*/
sub_10205DE0(a1: dword_1078E400); /*0x1020621e*/
v4 = v3 + word_1078DA8E; /*0x10206230*/
if ( v4 < dword_1078DA6C ) /*0x10206234*/
v4 = dword_1078DA6C; /*0x10206236*/
*(_DWORD *)dword_1078E400 = 1; /*0x1020623e*/
*(_BYTE *)(dword_1078E400 + 5) = a1 == 3; /*0x10206252*/
*(_DWORD *)(dword_1078E400 + 8) = v4; /*0x1020625b*/
*(_WORD *)(dword_1078E400 + 12) = v3; /*0x10206264*/
*(_BYTE *)(dword_1078E400 + 14) = byte_1078E404; /*0x10206273*/
*(_BYTE *)(dword_1078E400 + 15) = byte_1078E405; /*0x10206281*/
*(_BYTE *)(dword_1078E400 + 16) = byte_1078E406; /*0x10206290*/
*(_BYTE *)(dword_1078E400 + 17) = byte_1078E407; /*0x1020629e*/
*(_BYTE *)(dword_1078E400 + 18) = byte_1078E3FA; /*0x102062ac*/
*(_BYTE *)(dword_1078E400 + 19) = byte_1078E3FB; /*0x102062bb*/
*(_DWORD *)(dword_1078E400 + 20) = dword_1078DA80; /*0x102062c9*/
byte_1078E404 = 7; /*0x102062da*/
byte_1078E406 = 7; /*0x102062df*/
dword_1078DA90 += v3; /*0x102062ef*/
byte_1078E405 = 0; /*0x102062f4*/
byte_1078E407 = 0; /*0x102062fb*/
byte_1078E3FA = 1; /*0x10206302*/
byte_1078E3FB = 1; /*0x10206309*/
++byte_1078DA8D; /*0x10206310*/
++byte_1078DA8C; /*0x10206316*/
return 0; /*0x1020619d*/
}
