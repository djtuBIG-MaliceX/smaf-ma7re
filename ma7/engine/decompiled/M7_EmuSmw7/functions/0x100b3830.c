// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B3830
// address: 0x100b3830
// end: 0x100b38e0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B3830@<eax>(_DWORD *a1@<edx>, int a2@<ecx>, _DWORD *a3@<esi>)
{
int v3; // edi
int result; // eax
char v5; // cl
char v6; // dl

v3 = *a1; /*0x100b3831*/
switch ( *(_BYTE *)(*a1 + 5) ) /*0x100b3847*/
{
case 0: /*0x100b3847*/
result = -24; /*0x100b3852*/
if ( a1[1] == 8 ) /*0x100b3857*/
{
v5 = *(_BYTE *)(v3 + 6); /*0x100b385f*/
*a3 = 25; /*0x100b3862*/
a3[3] = v5 & 0x7F; /*0x100b386c*/
a3[1] = 0; /*0x100b3871*/
a3[2] = 0; /*0x100b3874*/
a3[4] = 0; /*0x100b3877*/
result = 0; /*0x100b387a*/
}
break; /*0x100b387c*/
case 1: /*0x100b3847*/
result = sub_100B3620(a1: a2, a2: a1); /*0x100b38aa*/
goto LABEL_8; /*0x100b38b2*/
case 3: /*0x100b3847*/
result = sub_100AFD40(a1: a2); /*0x100b38b7*/
LABEL_8:
if ( a3 != nullptr ) /*0x100b38c3*/
{
*a3 = 27; /*0x100b38c5*/
a3[1] = 0; /*0x100b38cb*/
a3[2] = 0; /*0x100b38ce*/
a3[3] = 0; /*0x100b38d1*/
a3[4] = 0; /*0x100b38d4*/
}
break; /*0x100b38d8*/
case 0x10: /*0x100b3847*/
result = -24; /*0x100b3881*/
if ( a1[1] == 8 ) /*0x100b3886*/
{
v6 = *(_BYTE *)(v3 + 6); /*0x100b388a*/
*a3 = 37; /*0x100b388f*/
a3[1] = 0; /*0x100b3895*/
a3[2] = 0; /*0x100b3898*/
a3[4] = 0; /*0x100b389b*/
a3[3] = v6 & 0xF; /*0x100b38a2*/
result = 0; /*0x100b38a5*/
}
break; /*0x100b38a7*/
default:
result = -24; /*0x100b38d9*/
break; /*0x100b38d9*/
}
return result; /*0x100b3868*/
}
