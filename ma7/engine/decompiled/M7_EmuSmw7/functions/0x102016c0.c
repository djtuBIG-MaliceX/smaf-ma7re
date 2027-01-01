// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102016C0
// address: 0x102016c0
// end: 0x10201765
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102016C0(_DWORD *a1)
{
_DWORD *v2; // eax
_DWORD *v3; // ecx
unsigned int v4; // edx

if ( *a1 > 4u ) /*0x102016c9*/
return -2; /*0x102016cb*/
v2 = (_DWORD *)dword_10A70F88; /*0x102016d1*/
*(_DWORD *)(dword_10A70F88 + 12) = *a1; /*0x102016d6*/
v3 = v2 + 4; /*0x102016dd*/
v2[4] = 0; /*0x102016e0*/
v2[5] = 0; /*0x102016e2*/
v2[6] = 0; /*0x102016e5*/
v2[7] = 0; /*0x102016e8*/
switch ( v2[3] ) /*0x102016f3*/
{
case 0: /*0x102016f3*/
goto LABEL_8;
case 1: /*0x102016f3*/
*v3 = a1[1]; /*0x102016fd*/
goto LABEL_8; /*0x102016ff*/
case 2: /*0x102016f3*/
*v3 = a1[1]; /*0x10201704*/
v2[5] = a1[2]; /*0x10201709*/
goto LABEL_8; /*0x1020170c*/
case 3: /*0x102016f3*/
*v3 = a1[1]; /*0x10201711*/
v2[5] = a1[2]; /*0x10201716*/
v2[6] = a1[3]; /*0x1020171c*/
goto LABEL_8; /*0x1020171f*/
case 4: /*0x102016f3*/
*v3 = a1[1]; /*0x10201724*/
v2[5] = a1[2]; /*0x10201729*/
v2[6] = a1[3]; /*0x1020172f*/
v2[7] = a1[4]; /*0x10201735*/
LABEL_8:
v4 = 0; /*0x10201738*/
break; /*0x1020173b*/
default:
return -2; /*0x1020175e*/
}
while ( *v3 <= v2[1] ) /*0x10201742*/
{
++v4; /*0x10201744*/
++v3; /*0x10201745*/
if ( v4 >= 4 ) /*0x1020174b*/
return 0; /*0x10201751*/
}
v2[3] = 0; /*0x10201752*/
return -2; /*0x102016d0*/
}
