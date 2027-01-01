// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C24B0
// address: 0x100c24b0
// end: 0x100c2676
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C24B0(int a1, int a2, int a3, unsigned int a4, unsigned int a5)
{
int v6; // ecx
bool v7; // zf
_DWORD *v8; // eax
int v9; // ecx

if ( a4 <= 1 && a1 != 0 && a2 != 0 ) /*0x100c24d8*/
{
switch ( a3 ) /*0x100c24ef*/
{
case 2: /*0x100c24ef*/
if ( (*(_BYTE *)(dword_10996198 + 68) & 1) == 0 ) /*0x100c24ff*/
return -24; /*0x100c24ff*/
v6 = 5 - (a4 != 0); /*0x100c2512*/
goto LABEL_17; /*0x100c2514*/
case 4: /*0x100c24ef*/
if ( (*(_BYTE *)(dword_10996198 + 68) & 1) == 0 ) /*0x100c251f*/
return -24; /*0x100c251f*/
v6 = 7 - (a4 != 0); /*0x100c2528*/
goto LABEL_17; /*0x100c252a*/
case 5: /*0x100c24ef*/
if ( (*(_BYTE *)(dword_10996198 + 68) & 2) == 0 ) /*0x100c2536*/
return -24; /*0x100c2536*/
v6 = a4 == 0; /*0x100c253c*/
goto LABEL_17; /*0x100c253f*/
case 6: /*0x100c24ef*/
if ( (*(_BYTE *)(dword_10996198 + 68) & 4) == 0 ) /*0x100c254b*/
return -24; /*0x100c254b*/
v6 = 3 - (a4 != 0); /*0x100c2554*/
goto LABEL_17; /*0x100c2556*/
case 7: /*0x100c24ef*/
case 8: /*0x100c24ef*/
case 9: /*0x100c24ef*/
case 10: /*0x100c24ef*/
if ( (*(_BYTE *)(dword_10996198 + 68) & 0x10) == 0 ) /*0x100c2562*/
return -24; /*0x100c250a*/
if ( a4 != 0 ) /*0x100c2566*/
return -2; /*0x100c2566*/
v6 = ((a3 - 7) << 8) | 8; /*0x100c256e*/
LABEL_17:
if ( a5 <= 0x5622 ) /*0x100c257a*/
{
if ( a5 != 22050 ) /*0x100c257c*/
{
if ( a5 > 0x2EE0 ) /*0x100c2583*/
{
if ( a5 != 16000 ) /*0x100c25a4*/
return -2; /*0x100c25af*/
}
else if ( a5 != 12000 && a5 != 8000 && a5 != 11025 ) /*0x100c2593*/
{
return -2; /*0x100c259e*/
}
}
goto LABEL_34; /*0x100c2593*/
}
if ( a5 > 0xAC44 ) /*0x100c25b5*/
{
v7 = a5 == 48000; /*0x100c25c7*/
}
else
{
if ( a5 == 44100 ) /*0x100c25b7*/
{
LABEL_33:
if ( (_BYTE)v6 == 8 ) /*0x100c25db*/
return -2; /*0x100c25db*/
LABEL_34:
sub_100D1B30(a1: v6, a2: a5); /*0x100c25dd*/
sub_100D2410(a1: -1, a2: 0); /*0x100c25e7*/
sub_100D19D0(a1: 4, a2: 0); /*0x100c25ef*/
sub_100D1B60(a1: 100); /*0x100c25f6*/
sub_100D1BB0(a1: 64); /*0x100c25fd*/
sub_100D1C90(a1: 100); /*0x100c2604*/
sub_100D1C60(a1: 0); /*0x100c260a*/
sub_100D19D0(a1: 20, a2: 0); /*0x100c2612*/
sub_100D19D0(a1: 21, a2: 0); /*0x100c261a*/
sub_100D19D0(a1: 22, a2: 124); /*0x100c2623*/
v8 = (_DWORD *)dword_10996198; /*0x100c2628*/
*(_DWORD *)(dword_10996198 + 4) = a2; /*0x100c262d*/
*v8 = a1; /*0x100c2633*/
v8[2] = a3; /*0x100c2635*/
v8[3] = 0; /*0x100c2638*/
v8[4] = 0; /*0x100c263b*/
v8[5] = 0; /*0x100c263e*/
v8[6] = 0; /*0x100c2641*/
v8[7] = 0; /*0x100c2644*/
v9 = v8[1]; /*0x100c2647*/
v8[8] = 0; /*0x100c264b*/
v8[9] = 0; /*0x100c264e*/
v8[10] = 0; /*0x100c2651*/
v8[11] = 0; /*0x100c2654*/
v8[13] = 0; /*0x100c2657*/
v8[14] = 0; /*0x100c265a*/
v8[12] = -1; /*0x100c265f*/
v8[15] = v9; /*0x100c2666*/
return 0; /*0x100c266c*/
}
if ( a5 == 24000 ) /*0x100c25be*/
goto LABEL_34; /*0x100c25be*/
v7 = a5 == 32000; /*0x100c25c0*/
}
if ( !v7 ) /*0x100c25cc*/
return -2; /*0x100c25d7*/
goto LABEL_33; /*0x100c25cc*/
default:
return -2;
}
}
return -2; /*0x100c2502*/
}
