// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F18C0
// address: 0x101f18c0
// end: 0x101f192c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_101F18C0(_DWORD *this)
{
int v1; // eax
_DWORD *v2; // ecx
int v3; // eax
unsigned int v4; // eax
int v5; // eax
unsigned int v6; // eax
_DWORD v8[5]; // [esp+4h] [ebp-14h] BYREF

v1 = *(this + 9); /*0x101f18c0*/
v2 = this + 3; /*0x101f18c6*/
if ( v1 == 0 ) /*0x101f18d1*/
{
while ( 1 ) /*0x101f18db*/
{
v3 = v2[6] + v2[3] * v2[4]; /*0x101f18db*/
if ( v3 != 0 ) /*0x101f18e0*/
break; /*0x101f18e0*/
v2[6] = 0; /*0x101f18e6*/
sub_101F1620(a1: v2, a2: v8); /*0x101f18e9*/
if ( *v2 == 1 || v2[6] != 0 ) /*0x101f18f5*/
goto LABEL_7; /*0x101f18f5*/
}
v4 = v3 - 1; /*0x101f18f9*/
v2[12] = v4; /*0x101f18fc*/
v5 = v4 / v2[4]; /*0x101f18ff*/
v2[6] = 1; /*0x101f1902*/
v2[3] = v5; /*0x101f1905*/
}
LABEL_7:
v6 = v2[14]; /*0x101f1909*/
if ( v6 >= v2[13] + 2 ) /*0x101f1915*/
v2[14] = v6 - 2; /*0x101f191a*/
v2[12] = 0; /*0x101f191f*/
v2[3] = 0; /*0x101f1922*/
v2[6] = 0; /*0x101f1925*/
return 0; /*0x101f1914*/
}
