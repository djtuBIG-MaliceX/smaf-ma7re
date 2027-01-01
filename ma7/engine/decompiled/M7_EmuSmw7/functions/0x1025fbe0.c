// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025FBE0
// address: 0x1025fbe0
// end: 0x1025fda7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1025FBE0@<eax>(int a1@<eax>)
{
unsigned int v1; // esi
unsigned int v2; // ebp
unsigned int i; // edi
int v5; // edi
unsigned int v6; // eax
char v7; // [esp+8h] [ebp-4h] BYREF
char v8; // [esp+9h] [ebp-3h]

v1 = 0; /*0x1025fbe2*/
dword_10AAB510 = a1; /*0x1025fbe8*/
if ( a1 == 1 ) /*0x1025fbed*/
{
v2 = 364; /*0x1025fbf5*/
for ( i = 663; i < 0x29F; i += 2 ) /*0x1025fbfa*/
{
sub_1023C730(a1: dword_107950D0[2 * v1], a2: dword_107950D0[2 * v1]); /*0x1025fc09*/
sub_1023C730(a1: dword_107950D4[2 * v1], a2: dword_107950D4[2 * v1]); /*0x1025fc17*/
v7 = -65; /*0x1025fc24*/
v8 = -1; /*0x1025fc29*/
sub_1023C730(a1: v2, a2: v2 + 22); /*0x1025fc2e*/
sub_1023C4F0(a1: v2, a2: (int)&v7, a3: 2u); /*0x1025fc3b*/
sub_1023C730(a1: v2 + 92, a2: v2 + 114); /*0x1025fc45*/
sub_1023C4F0(a1: v2 + 92, a2: (int)&v7, a3: 2u); /*0x1025fc55*/
sub_1023C730(a1: i - 9, a2: i - 8); /*0x1025fc62*/
sub_1023C730(a1: i - 1, a2: i); /*0x1025fc6f*/
v7 = 127; /*0x1025fc83*/
v8 = -1; /*0x1025fc88*/
sub_1023C4F0(a1: 643 - v1, a2: (int)&v7, a3: 2u); /*0x1025fc8d*/
sub_1023C4F0(a1: 650 - v1, a2: (int)&v7, a3: 2u); /*0x1025fca1*/
if ( dword_10AAB4D4[v1] != 255 ) /*0x1025fcb5*/
{
dword_10AAB4C4[v1] = 0x4000; /*0x1025fcb7*/
sub_10232A30(a1: dword_10AAB4D4[v1], a2: 0x400u); /*0x1025fccf*/
}
if ( sub_100686D0(a1: dword_10AAA278) ) /*0x1025fcde*/
{
v7 = 0; /*0x1025fcf9*/
v8 = 0; /*0x1025fcfe*/
sub_1023C4F0(a1: i - 636, a2: (int)&v7, a3: 2u); /*0x1025fd03*/
}
if ( dword_10AAA270 == 0 ) /*0x1025fd12*/
sub_1023C730(a1: v1 + 670, a2: v1 + 670); /*0x1025fd1c*/
++v1; /*0x1025fd27*/
v2 += 23; /*0x1025fd28*/
}
return 0; /*0x1025fd3a*/
}
else
{
v5 = 0; /*0x1025fd3f*/
do /*0x1025fd9f*/
{
sub_1025F840(a1: v1); /*0x1025fd41*/
if ( dword_10AAB4E4[v1] == 2 ) /*0x1025fd4e*/
dword_10AAB4C4[v1] = 0x4000; /*0x1025fd50*/
else
dword_10AAB4C4[v1] = *(__int16 *)(v5 + dword_10AAB418 + 8); /*0x1025fd68*/
v6 = dword_10AAB4D4[v1]; /*0x1025fd6f*/
if ( v6 != 255 ) /*0x1025fd7b*/
sub_10232A30(a1: v6, a2: (unsigned int)dword_10AAB4C4[v1] >> 4); /*0x1025fd89*/
sub_1025E8C0(a1: v1++); /*0x1025fd93*/
v5 += 24; /*0x1025fd99*/
}
while ( v1 < 4 ); /*0x1025fd9f*/
return 0; /*0x1025fda2*/
}
}
