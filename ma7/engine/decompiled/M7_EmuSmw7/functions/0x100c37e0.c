// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C37E0
// address: 0x100c37e0
// end: 0x100c3887
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C37E0(int a1, int a2, int a3, _DWORD *a4)
{
int result; // eax
int v5; // edx
int v6; // edx
int v7; // edx

result = 0; /*0x100c37e5*/
if ( a1 == 0 || a2 == 0 || a3 == 0 || a4 == nullptr ) /*0x100c380b*/
return -2; /*0x100c3880*/
switch ( *a4 ) /*0x100c3812*/
{
case 7: /*0x100c3812*/
a4[1] = 2; /*0x100c3868*/
a4[2] = 0; /*0x100c386f*/
v7 = *(_DWORD *)(a3 + 24); /*0x100c3872*/
a4[4] = 0; /*0x100c3876*/
a4[3] = v7; /*0x100c3879*/
break;
case 8: /*0x100c3812*/
a4[1] = 2; /*0x100c3840*/
a4[2] = 0; /*0x100c3847*/
a4[4] = 0; /*0x100c384a*/
if ( (*(_BYTE *)(a3 + 4) & 8) != 0 ) /*0x100c3851*/
v6 = *(_DWORD *)(a3 + 20); /*0x100c3853*/
else
v6 = *(_DWORD *)(a3 + 16); /*0x100c385d*/
a4[3] = v6; /*0x100c3858*/
break;
case 9: /*0x100c3812*/
a4[1] = 2; /*0x100c382a*/
a4[2] = 0; /*0x100c3831*/
v5 = *(_DWORD *)(a3 + 28); /*0x100c3834*/
a4[4] = 0; /*0x100c3838*/
a4[3] = v5; /*0x100c383b*/
break;
default:
return sub_100D5400(a1, a2, a3: a4); /*0x100c381d*/
}
return result; /*0x100c3825*/
}
