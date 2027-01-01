// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EBBC0
// address: 0x101ebbc0
// end: 0x101ebd45
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101EBBC0@<eax>(int a1@<eax>, __int16 a2@<cx>, _DWORD *a3, _DWORD *a4)
{
_DWORD *v4; // eax
int v5; // ecx
int v6; // esi
int v7; // edx
int v8; // eax
int result; // eax

v4 = (_DWORD *)(*(_DWORD *)(a1 + 4) + 12); /*0x101ebbcd*/
switch ( a2 ) /*0x101ebbe1*/
{
case 20528: /*0x101ebbe1*/
case 20529: /*0x101ebbe1*/
case 20530: /*0x101ebbe1*/
case 20531: /*0x101ebbe1*/
case 20532: /*0x101ebbe1*/
case 20533: /*0x101ebbe1*/
case 20534: /*0x101ebbe1*/
case 20535: /*0x101ebbe1*/
case 20536: /*0x101ebbe1*/
case 20537: /*0x101ebbe1*/
a2 += 39; /*0x101ebce1*/
goto LABEL_24; /*0x101ebce1*/
case 20545: /*0x101ebbe1*/
if ( v4[158] == -1 || v4[159] == -1 ) /*0x101ebbff*/
goto LABEL_27; /*0x101ebbff*/
v5 = 0; /*0x101ebc05*/
goto LABEL_26; /*0x101ebc07*/
case 20546: /*0x101ebbe1*/
if ( v4[162] == -1 || v4[163] == -1 ) /*0x101ebc23*/
goto LABEL_27; /*0x101ebc23*/
v5 = 1; /*0x101ebc29*/
goto LABEL_26; /*0x101ebc2e*/
case 20549: /*0x101ebbe1*/
if ( v4[166] == -1 || v4[167] == -1 ) /*0x101ebc4a*/
goto LABEL_27; /*0x101ebc4a*/
v5 = 2; /*0x101ebc50*/
goto LABEL_26; /*0x101ebc55*/
case 20553: /*0x101ebbe1*/
if ( v4[170] == -1 || v4[171] == -1 ) /*0x101ebc71*/
goto LABEL_27; /*0x101ebc71*/
v5 = 3; /*0x101ebc77*/
goto LABEL_26; /*0x101ebc7c*/
case 20555: /*0x101ebbe1*/
if ( v4[174] == -1 || v4[175] == -1 ) /*0x101ebc98*/
goto LABEL_27; /*0x101ebc98*/
v5 = 4; /*0x101ebc9e*/
goto LABEL_26; /*0x101ebca3*/
case 20562: /*0x101ebbe1*/
if ( v4[178] == -1 || v4[179] == -1 ) /*0x101ebcbc*/
goto LABEL_27; /*0x101ebcbc*/
v5 = 5; /*0x101ebcbe*/
goto LABEL_26; /*0x101ebcc3*/
case 20563: /*0x101ebbe1*/
if ( v4[182] == -1 || v4[183] == -1 ) /*0x101ebcd8*/
goto LABEL_27; /*0x101ebcd8*/
v5 = 6; /*0x101ebcda*/
LABEL_26:
v6 = v4[5]; /*0x101ebd0c*/
v7 = v4[6]; /*0x101ebd0f*/
v8 = (int)&v4[4 * v5 + 156]; /*0x101ebd19*/
*a3 = v7 * (*(_DWORD *)(v8 + 8) - v6); /*0x101ebd28*/
*a4 = v7 * (*(_DWORD *)(v8 + 12) - v6); /*0x101ebd37*/
result = 0; /*0x101ebd39*/
break; /*0x101ebd3c*/
case 20577: /*0x101ebbe1*/
case 20578: /*0x101ebbe1*/
case 20579: /*0x101ebbe1*/
case 20580: /*0x101ebbe1*/
case 20581: /*0x101ebbe1*/
case 20582: /*0x101ebbe1*/
LABEL_24:
v5 = (unsigned __int16)(a2 - 20560); /*0x101ebce4*/
if ( v4[4 * v5 + 158] != -1 && v4[4 * v5 + 159] != -1 ) /*0x101ebd0a*/
goto LABEL_26; /*0x101ebd0a*/
default:
LABEL_27:
result = -21; /*0x101ebd3d*/
break; /*0x101ebd3e*/
}
return result; /*0x101ebd36*/
}
