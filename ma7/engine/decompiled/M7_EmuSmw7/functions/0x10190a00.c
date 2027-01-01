// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10190A00
// address: 0x10190a00
// end: 0x10190bc6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10190A00(int a1, int a2, int a3, unsigned int a4, unsigned int a5)
{
int v6; // ecx
bool v7; // zf
_DWORD *v8; // eax
int v9; // ecx

if ( a4 <= 1 && a1 != 0 && a2 != 0 ) /*0x10190a28*/
{
switch ( a3 ) /*0x10190a3f*/
{
case 2: /*0x10190a3f*/
if ( (*(_BYTE *)(dword_10A16668 + 68) & 1) == 0 ) /*0x10190a4f*/
return -24; /*0x10190a4f*/
v6 = 5 - (a4 != 0); /*0x10190a62*/
goto LABEL_17; /*0x10190a64*/
case 4: /*0x10190a3f*/
if ( (*(_BYTE *)(dword_10A16668 + 68) & 1) == 0 ) /*0x10190a6f*/
return -24; /*0x10190a6f*/
v6 = 7 - (a4 != 0); /*0x10190a78*/
goto LABEL_17; /*0x10190a7a*/
case 5: /*0x10190a3f*/
if ( (*(_BYTE *)(dword_10A16668 + 68) & 2) == 0 ) /*0x10190a86*/
return -24; /*0x10190a86*/
v6 = a4 == 0; /*0x10190a8c*/
goto LABEL_17; /*0x10190a8f*/
case 6: /*0x10190a3f*/
if ( (*(_BYTE *)(dword_10A16668 + 68) & 4) == 0 ) /*0x10190a9b*/
return -24; /*0x10190a9b*/
v6 = 3 - (a4 != 0); /*0x10190aa4*/
goto LABEL_17; /*0x10190aa6*/
case 7: /*0x10190a3f*/
case 8: /*0x10190a3f*/
case 9: /*0x10190a3f*/
case 10: /*0x10190a3f*/
if ( (*(_BYTE *)(dword_10A16668 + 68) & 0x10) == 0 ) /*0x10190ab2*/
return -24; /*0x10190a5a*/
if ( a4 != 0 ) /*0x10190ab6*/
return -2; /*0x10190ab6*/
v6 = ((a3 - 7) << 8) | 8; /*0x10190abe*/
LABEL_17:
if ( a5 <= 0x5622 ) /*0x10190aca*/
{
if ( a5 != 22050 ) /*0x10190acc*/
{
if ( a5 > 0x2EE0 ) /*0x10190ad3*/
{
if ( a5 != 16000 ) /*0x10190af4*/
return -2; /*0x10190aff*/
}
else if ( a5 != 12000 && a5 != 8000 && a5 != 11025 ) /*0x10190ae3*/
{
return -2; /*0x10190aee*/
}
}
goto LABEL_34; /*0x10190ae3*/
}
if ( a5 > 0xAC44 ) /*0x10190b05*/
{
v7 = a5 == 48000; /*0x10190b17*/
}
else
{
if ( a5 == 44100 ) /*0x10190b07*/
{
LABEL_33:
if ( (_BYTE)v6 == 8 ) /*0x10190b2b*/
return -2; /*0x10190b2b*/
LABEL_34:
sub_101A0410(a1: v6, a2: a5); /*0x10190b2d*/
sub_101A0CF0(a1: -1, a2: 0); /*0x10190b37*/
sub_101A02B0(a1: 4, a2: 0); /*0x10190b3f*/
sub_101A0440(a1: 100); /*0x10190b46*/
sub_101A0490(a1: 64); /*0x10190b4d*/
sub_101A0570(a1: 100); /*0x10190b54*/
sub_101A0540(a1: 0); /*0x10190b5a*/
sub_101A02B0(a1: 20, a2: 0); /*0x10190b62*/
sub_101A02B0(a1: 21, a2: 0); /*0x10190b6a*/
sub_101A02B0(a1: 22, a2: 124); /*0x10190b73*/
v8 = (_DWORD *)dword_10A16668; /*0x10190b78*/
*(_DWORD *)(dword_10A16668 + 4) = a2; /*0x10190b7d*/
*v8 = a1; /*0x10190b83*/
v8[2] = a3; /*0x10190b85*/
v8[3] = 0; /*0x10190b88*/
v8[4] = 0; /*0x10190b8b*/
v8[5] = 0; /*0x10190b8e*/
v8[6] = 0; /*0x10190b91*/
v8[7] = 0; /*0x10190b94*/
v9 = v8[1]; /*0x10190b97*/
v8[8] = 0; /*0x10190b9b*/
v8[9] = 0; /*0x10190b9e*/
v8[10] = 0; /*0x10190ba1*/
v8[11] = 0; /*0x10190ba4*/
v8[13] = 0; /*0x10190ba7*/
v8[14] = 0; /*0x10190baa*/
v8[12] = -1; /*0x10190baf*/
v8[15] = v9; /*0x10190bb6*/
return 0; /*0x10190bbc*/
}
if ( a5 == 24000 ) /*0x10190b0e*/
goto LABEL_34; /*0x10190b0e*/
v7 = a5 == 32000; /*0x10190b10*/
}
if ( !v7 ) /*0x10190b1c*/
return -2; /*0x10190b27*/
goto LABEL_33; /*0x10190b1c*/
default:
return -2;
}
}
return -2; /*0x10190a52*/
}
