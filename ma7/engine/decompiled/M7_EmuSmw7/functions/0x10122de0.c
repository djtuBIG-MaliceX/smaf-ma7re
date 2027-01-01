// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10122DE0
// address: 0x10122de0
// end: 0x10122fa7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10122DE0@<eax>(int a1@<eax>)
{
unsigned int v1; // esi
unsigned int v2; // ebp
unsigned int i; // edi
int v5; // edi
unsigned int v6; // eax
char v7; // [esp+8h] [ebp-4h] BYREF
char v8; // [esp+9h] [ebp-3h]

v1 = 0; /*0x10122de2*/
dword_109D07D0 = a1; /*0x10122de8*/
if ( a1 == 1 ) /*0x10122ded*/
{
v2 = 364; /*0x10122df5*/
for ( i = 663; i < 0x29F; i += 2 ) /*0x10122dfa*/
{
sub_100FEDD0(a1: dword_1077C850[2 * v1], a2: dword_1077C850[2 * v1]); /*0x10122e09*/
sub_100FEDD0(a1: dword_1077C854[2 * v1], a2: dword_1077C854[2 * v1]); /*0x10122e17*/
v7 = -65; /*0x10122e24*/
v8 = -1; /*0x10122e29*/
sub_100FEDD0(a1: v2, a2: v2 + 22); /*0x10122e2e*/
sub_100FEB90(a1: v2, a2: (int)&v7, a3: 2u); /*0x10122e3b*/
sub_100FEDD0(a1: v2 + 92, a2: v2 + 114); /*0x10122e45*/
sub_100FEB90(a1: v2 + 92, a2: (int)&v7, a3: 2u); /*0x10122e55*/
sub_100FEDD0(a1: i - 9, a2: i - 8); /*0x10122e62*/
sub_100FEDD0(a1: i - 1, a2: i); /*0x10122e6f*/
v7 = 127; /*0x10122e83*/
v8 = -1; /*0x10122e88*/
sub_100FEB90(a1: 643 - v1, a2: (int)&v7, a3: 2u); /*0x10122e8d*/
sub_100FEB90(a1: 650 - v1, a2: (int)&v7, a3: 2u); /*0x10122ea1*/
if ( dword_109D0794[v1] != 255 ) /*0x10122eb5*/
{
dword_109D0784[v1] = 0x4000; /*0x10122eb7*/
sub_100F41C0(a1: dword_109D0794[v1], a2: 0x400u); /*0x10122ecf*/
}
if ( sub_100686D0(a1: dword_109CF538) ) /*0x10122ede*/
{
v7 = 0; /*0x10122ef9*/
v8 = 0; /*0x10122efe*/
sub_100FEB90(a1: i - 636, a2: (int)&v7, a3: 2u); /*0x10122f03*/
}
if ( dword_109CF530 == 0 ) /*0x10122f12*/
sub_100FEDD0(a1: v1 + 670, a2: v1 + 670); /*0x10122f1c*/
++v1; /*0x10122f27*/
v2 += 23; /*0x10122f28*/
}
return 0; /*0x10122f3a*/
}
else
{
v5 = 0; /*0x10122f3f*/
do /*0x10122f9f*/
{
sub_10122A40(a1: v1); /*0x10122f41*/
if ( dword_109D07A4[v1] == 2 ) /*0x10122f4e*/
dword_109D0784[v1] = 0x4000; /*0x10122f50*/
else
dword_109D0784[v1] = *(__int16 *)(v5 + dword_109D06D8 + 8); /*0x10122f68*/
v6 = dword_109D0794[v1]; /*0x10122f6f*/
if ( v6 != 255 ) /*0x10122f7b*/
sub_100F41C0(a1: v6, a2: (unsigned int)dword_109D0784[v1] >> 4); /*0x10122f89*/
sub_10121AC0(a1: v1++); /*0x10122f93*/
v5 += 24; /*0x10122f99*/
}
while ( v1 < 4 ); /*0x10122f9f*/
return 0; /*0x10122fa2*/
}
}
