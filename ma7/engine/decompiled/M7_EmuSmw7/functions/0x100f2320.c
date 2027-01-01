// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F2320
// address: 0x100f2320
// end: 0x100f2483
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100F2320@<eax>(int a1@<edx>, unsigned int a2, unsigned int a3, _DWORD *a4)
{
int v4; // esi
int v5; // eax
char *v6; // esi
unsigned int v7; // edi
int result; // eax
int v9; // ebx

v4 = (unsigned __int8)byte_10430970[a2]; /*0x100f2337*/
v5 = *(_DWORD *)(552 * v4 + dword_109B1E80 + 36); /*0x100f233f*/
v6 = (char *)dword_109B1E84 + 140 * v4; /*0x100f234a*/
if ( a1 == 0 || a3 < 0x800 || (a3 & 1) != 0 ) /*0x100f236b*/
return -2; /*0x100f247c*/
if ( v5 == 0 ) /*0x100f2373*/
return -3; /*0x100f2373*/
v7 = *(unsigned __int8 *)(v5 + 24); /*0x100f2375*/
if ( v7 >= 4 ) /*0x100f237c*/
return -3; /*0x100f2380*/
switch ( *a4 ) /*0x100f2398*/
{
case 1: /*0x100f2398*/
v9 = 0; /*0x100f239f*/
goto LABEL_12; /*0x100f23a1*/
case 2: /*0x100f2398*/
v9 = 2; /*0x100f23a3*/
goto LABEL_12; /*0x100f23a8*/
case 3: /*0x100f2398*/
v9 = 3; /*0x100f23aa*/
goto LABEL_12; /*0x100f23af*/
case 4: /*0x100f2398*/
v9 = 1; /*0x100f23b1*/
LABEL_12:
if ( a4[1] == 1 ) /*0x100f23ba*/
v9 |= 0x40u; /*0x100f23bc*/
result = sub_10126860(a1: a2, a2: v7, a3: a4[2], a4: v9, a5: 100, a6: 64, a7: 0, a8: 0, a9: a1, a10: a3); /*0x100f23d5*/
if ( result < 0 ) /*0x100f23df*/
return result; /*0x100f23df*/
if ( v6[54] >= 0 ) /*0x100f23ea*/
{
result = sub_10127620(a1: v7, a2: v6[47] == 1); /*0x100f242f*/
}
else
{
a2 = v7 + 4; /*0x100f23f1*/
result = sub_10123DF0(a1: 1, a2: 179, a3: v6[54] & 3, a4: &a2); /*0x100f2408*/
if ( result < 0 ) /*0x100f2412*/
return result; /*0x100f2412*/
result = sub_10127620(a1: v7, a2: (v6[54] & 3) + 2); /*0x100f2420*/
}
if ( result >= 0 ) /*0x100f2439*/
{
sub_100FDEA0(a1: v7 + 168, a2: 124); /*0x100f2444*/
if ( (v9 & 0x40) != 0 ) /*0x100f244f*/
sub_100FDEA0(a1: v7 + 169, a2: 124); /*0x100f245a*/
*((_DWORD *)v6 + 15) = 0; /*0x100f2462*/
result = 0; /*0x100f2469*/
}
break; /*0x100f2469*/
default:
return -24; /*0x100f2479*/
}
return result; /*0x100f237e*/
}
