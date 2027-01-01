// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10256EA0
// address: 0x10256ea0
// end: 0x10256f0c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10256EA0(_DWORD *this)
{
int v1; // eax
_DWORD *v2; // ecx
int v3; // eax
unsigned int v4; // eax
int v5; // eax
unsigned int v6; // eax
_DWORD v8[5]; // [esp+4h] [ebp-14h] BYREF

v1 = *(this + 9); /*0x10256ea0*/
v2 = this + 3; /*0x10256ea6*/
if ( v1 == 0 ) /*0x10256eb1*/
{
while ( 1 ) /*0x10256ebb*/
{
v3 = v2[6] + v2[3] * v2[4]; /*0x10256ebb*/
if ( v3 != 0 ) /*0x10256ec0*/
break; /*0x10256ec0*/
v2[6] = 0; /*0x10256ec6*/
sub_101F1620(a1: v2, a2: v8); /*0x10256ec9*/
if ( *v2 == 1 || v2[6] != 0 ) /*0x10256ed5*/
goto LABEL_7; /*0x10256ed5*/
}
v4 = v3 - 1; /*0x10256ed9*/
v2[12] = v4; /*0x10256edc*/
v5 = v4 / v2[4]; /*0x10256edf*/
v2[6] = 1; /*0x10256ee2*/
v2[3] = v5; /*0x10256ee5*/
}
LABEL_7:
v6 = v2[14]; /*0x10256ee9*/
if ( v6 >= v2[13] + 2 ) /*0x10256ef5*/
v2[14] = v6 - 2; /*0x10256efa*/
v2[12] = 0; /*0x10256eff*/
v2[3] = 0; /*0x10256f02*/
v2[6] = 0; /*0x10256f05*/
return 0; /*0x10256ef4*/
}
