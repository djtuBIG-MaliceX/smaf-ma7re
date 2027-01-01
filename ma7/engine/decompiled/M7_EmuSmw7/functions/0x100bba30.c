// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BBA30
// address: 0x100bba30
// end: 0x100bbbf7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100BBA30@<eax>(int a1@<eax>)
{
unsigned int v1; // esi
unsigned int v2; // ebp
unsigned int i; // edi
int v5; // edi
unsigned int v6; // eax
char v7; // [esp+8h] [ebp-4h] BYREF
char v8; // [esp+9h] [ebp-3h]

v1 = 0; /*0x100bba32*/
dword_10990568 = a1; /*0x100bba38*/
if ( a1 == 1 ) /*0x100bba3d*/
{
v2 = 364; /*0x100bba45*/
for ( i = 663; i < 0x29F; i += 2 ) /*0x100bba4a*/
{
sub_10097B30(a1: dword_10774578[2 * v1], a2: dword_10774578[2 * v1]); /*0x100bba59*/
sub_10097B30(a1: dword_1077457C[2 * v1], a2: dword_1077457C[2 * v1]); /*0x100bba67*/
v7 = -65; /*0x100bba74*/
v8 = -1; /*0x100bba79*/
sub_10097B30(a1: v2, a2: v2 + 22); /*0x100bba7e*/
sub_100978F0(a1: v2, a2: (int)&v7, a3: 2u); /*0x100bba8b*/
sub_10097B30(a1: v2 + 92, a2: v2 + 114); /*0x100bba95*/
sub_100978F0(a1: v2 + 92, a2: (int)&v7, a3: 2u); /*0x100bbaa5*/
sub_10097B30(a1: i - 9, a2: i - 8); /*0x100bbab2*/
sub_10097B30(a1: i - 1, a2: i); /*0x100bbabf*/
v7 = 127; /*0x100bbad3*/
v8 = -1; /*0x100bbad8*/
sub_100978F0(a1: 643 - v1, a2: (int)&v7, a3: 2u); /*0x100bbadd*/
sub_100978F0(a1: 650 - v1, a2: (int)&v7, a3: 2u); /*0x100bbaf1*/
if ( dword_1099052C[v1] != 255 ) /*0x100bbb05*/
{
dword_1099051C[v1] = 0x4000; /*0x100bbb07*/
sub_1008CF20(a1: dword_1099052C[v1], a2: 0x400u); /*0x100bbb1f*/
}
if ( sub_100686D0(a1: dword_1098F2D0) ) /*0x100bbb2e*/
{
v7 = 0; /*0x100bbb49*/
v8 = 0; /*0x100bbb4e*/
sub_100978F0(a1: i - 636, a2: (int)&v7, a3: 2u); /*0x100bbb53*/
}
if ( dword_1098F2C8 == 0 ) /*0x100bbb62*/
sub_10097B30(a1: v1 + 670, a2: v1 + 670); /*0x100bbb6c*/
++v1; /*0x100bbb77*/
v2 += 23; /*0x100bbb78*/
}
return 0; /*0x100bbb8a*/
}
else
{
v5 = 0; /*0x100bbb8f*/
do /*0x100bbbef*/
{
sub_100BB690(a1: v1); /*0x100bbb91*/
if ( dword_1099053C[v1] == 2 ) /*0x100bbb9e*/
dword_1099051C[v1] = 0x4000; /*0x100bbba0*/
else
dword_1099051C[v1] = *(__int16 *)(v5 + dword_10990470 + 8); /*0x100bbbb8*/
v6 = dword_1099052C[v1]; /*0x100bbbbf*/
if ( v6 != 255 ) /*0x100bbbcb*/
sub_1008CF20(a1: v6, a2: (unsigned int)dword_1099051C[v1] >> 4); /*0x100bbbd9*/
sub_100BA710(a1: v1++); /*0x100bbbe3*/
v5 += 24; /*0x100bbbe9*/
}
while ( v1 < 4 ); /*0x100bbbef*/
return 0; /*0x100bbbf2*/
}
}
