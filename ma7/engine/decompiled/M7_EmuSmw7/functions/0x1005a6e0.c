// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005A6E0
// address: 0x1005a6e0
// end: 0x1005a8a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005A6E0(int a1, int a2, int a3, unsigned int a4, unsigned int a5)
{
int v6; // ecx
bool v7; // zf
_DWORD *v8; // eax
int v9; // ecx

if ( a4 <= 1 && a1 != 0 && a2 != 0 ) /*0x1005a708*/
{
switch ( a3 ) /*0x1005a71f*/
{
case 2: /*0x1005a71f*/
if ( (*(_BYTE *)(dword_107F0648 + 68) & 1) == 0 ) /*0x1005a72f*/
return -24; /*0x1005a72f*/
v6 = 5 - (a4 != 0); /*0x1005a742*/
goto LABEL_17; /*0x1005a744*/
case 4: /*0x1005a71f*/
if ( (*(_BYTE *)(dword_107F0648 + 68) & 1) == 0 ) /*0x1005a74f*/
return -24; /*0x1005a74f*/
v6 = 7 - (a4 != 0); /*0x1005a758*/
goto LABEL_17; /*0x1005a75a*/
case 5: /*0x1005a71f*/
if ( (*(_BYTE *)(dword_107F0648 + 68) & 2) == 0 ) /*0x1005a766*/
return -24; /*0x1005a766*/
v6 = a4 == 0; /*0x1005a76c*/
goto LABEL_17; /*0x1005a76f*/
case 6: /*0x1005a71f*/
if ( (*(_BYTE *)(dword_107F0648 + 68) & 4) == 0 ) /*0x1005a77b*/
return -24; /*0x1005a77b*/
v6 = 3 - (a4 != 0); /*0x1005a784*/
goto LABEL_17; /*0x1005a786*/
case 7: /*0x1005a71f*/
case 8: /*0x1005a71f*/
case 9: /*0x1005a71f*/
case 10: /*0x1005a71f*/
if ( (*(_BYTE *)(dword_107F0648 + 68) & 0x10) == 0 ) /*0x1005a792*/
return -24; /*0x1005a73a*/
if ( a4 != 0 ) /*0x1005a796*/
return -2; /*0x1005a796*/
v6 = ((a3 - 7) << 8) | 8; /*0x1005a79e*/
LABEL_17:
if ( a5 <= 0x5622 ) /*0x1005a7aa*/
{
if ( a5 != 22050 ) /*0x1005a7ac*/
{
if ( a5 > 0x2EE0 ) /*0x1005a7b3*/
{
if ( a5 != 16000 ) /*0x1005a7d4*/
return -2; /*0x1005a7df*/
}
else if ( a5 != 12000 && a5 != 8000 && a5 != 11025 ) /*0x1005a7c3*/
{
return -2; /*0x1005a7ce*/
}
}
goto LABEL_34; /*0x1005a7c3*/
}
if ( a5 > 0xAC44 ) /*0x1005a7e5*/
{
v7 = a5 == 48000; /*0x1005a7f7*/
}
else
{
if ( a5 == 44100 ) /*0x1005a7e7*/
{
LABEL_33:
if ( (_BYTE)v6 == 8 ) /*0x1005a80b*/
return -2; /*0x1005a80b*/
LABEL_34:
sub_1006ACE0(a1: v6, a2: a5); /*0x1005a80d*/
sub_1006B5C0(a1: -1, a2: 0); /*0x1005a817*/
sub_1006AB80(a1: 4, a2: 0); /*0x1005a81f*/
sub_1006AD10(a1: 100); /*0x1005a826*/
sub_1006AD60(a1: 64); /*0x1005a82d*/
sub_1006AE40(a1: 100); /*0x1005a834*/
sub_1006AE10(a1: 0); /*0x1005a83a*/
sub_1006AB80(a1: 20, a2: 0); /*0x1005a842*/
sub_1006AB80(a1: 21, a2: 0); /*0x1005a84a*/
sub_1006AB80(a1: 22, a2: 124); /*0x1005a853*/
v8 = (_DWORD *)dword_107F0648; /*0x1005a858*/
*(_DWORD *)(dword_107F0648 + 4) = a2; /*0x1005a85d*/
*v8 = a1; /*0x1005a863*/
v8[2] = a3; /*0x1005a865*/
v8[3] = 0; /*0x1005a868*/
v8[4] = 0; /*0x1005a86b*/
v8[5] = 0; /*0x1005a86e*/
v8[6] = 0; /*0x1005a871*/
v8[7] = 0; /*0x1005a874*/
v9 = v8[1]; /*0x1005a877*/
v8[8] = 0; /*0x1005a87b*/
v8[9] = 0; /*0x1005a87e*/
v8[10] = 0; /*0x1005a881*/
v8[11] = 0; /*0x1005a884*/
v8[13] = 0; /*0x1005a887*/
v8[14] = 0; /*0x1005a88a*/
v8[12] = -1; /*0x1005a88f*/
v8[15] = v9; /*0x1005a896*/
return 0; /*0x1005a89c*/
}
if ( a5 == 24000 ) /*0x1005a7ee*/
goto LABEL_34; /*0x1005a7ee*/
v7 = a5 == 32000; /*0x1005a7f0*/
}
if ( !v7 ) /*0x1005a7fc*/
return -2; /*0x1005a807*/
goto LABEL_33; /*0x1005a7fc*/
default:
return -2;
}
}
return -2; /*0x1005a732*/
}
