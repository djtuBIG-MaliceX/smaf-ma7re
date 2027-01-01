// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000BBB0
// address: 0x1000bbb0
// end: 0x1000bcd6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1000BBB0@<eax>(unsigned int a1@<eax>)
{
int v3; // esi
unsigned int v4; // eax
int v5; // [esp+4h] [ebp-8h] BYREF
int v6; // [esp+8h] [ebp-4h] BYREF

if ( byte_1079A20C == 0 ) /*0x1000bbbd*/
return 0; /*0x1000bbc5*/
v6 = 1; /*0x1000bbcb*/
v5 = 1; /*0x1000bbcf*/
if ( dword_1079A204 == 11 ) /*0x1000bbdb*/
{
sub_10028940(a1: dword_1079A1FC, a2: dword_1079A200, a3: 286326888, a4: &v5); /*0x1000bbf9*/
v3 = sub_10028610(a1: dword_1079A1FC, a2: dword_1079A200); /*0x1000bc10*/
if ( v3 >= 0 ) /*0x1000bc17*/
{
v4 = sub_10028940(a1: dword_1079A1FC, a2: dword_1079A200, a3: (char *)&loc_10100004 + 1, a4: 0); /*0x1000bc31*/
if ( v4 <= a1 ) /*0x1000bc3b*/
a1 = v4 - 1; /*0x1000bc3d*/
v3 = sub_100286C0(a1: dword_1079A1FC, a2: dword_1079A200, a3: a1); /*0x1000bc56*/
if ( v3 >= 0 ) /*0x1000bc5d*/
{
v3 = sub_10028940(a1: dword_1079A1FC, a2: dword_1079A200, a3: 286326827, a4: 0); /*0x1000bc83*/
sub_10028940(a1: dword_1079A1FC, a2: dword_1079A200, a3: 286326836, a4: &v6); /*0x1000bc91*/
if ( v3 >= 0 ) /*0x1000bc9b*/
return v3; /*0x1000bc9b*/
}
}
}
else
{
v3 = -1; /*0x1000bcd1*/
}
if ( byte_1079A20C != 0 && dword_1079A204 == 11 ) /*0x1000bcad*/
sub_10028540(a1: dword_1079A1FC, a2: dword_1079A200); /*0x1000bcbc*/
sub_1000BA90(); /*0x1000bcc4*/
return v3; /*0x1000bbc1*/
}
