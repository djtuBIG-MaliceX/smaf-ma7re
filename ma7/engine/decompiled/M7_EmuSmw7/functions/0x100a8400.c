// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A8400
// address: 0x100a8400
// end: 0x100a85cc
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_100A8400@<eax>(int a1@<ebx>, _DWORD *a2@<esi>, int a3, unsigned int a4, int a5, int a6)
{
int v6; // eax
char v7; // cl
unsigned int result; // eax
_DWORD *v9; // edx
_DWORD *v10; // ebp
_DWORD *v11; // edx
_DWORD *v12; // edi
int v13; // ecx
int v14; // ecx
int v15; // ebp
int v16; // eax
unsigned int v17; // [esp+4h] [ebp-4h]

if ( a4 >= 0x20 || (v6 = a1 + 2 * a4 + 5232, v7 = *(_BYTE *)(v6 + a4), result = a4 + v6, v17 = result, v7 == -1) ) /*0x100a841e*/
{
a2[1] = 27; /*0x100a8422*/
a2[2] = 0; /*0x100a8429*/
a2[3] = 0; /*0x100a842c*/
a2[4] = 0; /*0x100a842f*/
return 0; /*0x100a8434*/
}
if ( *(_BYTE *)(result + 1) == 0xFF ) /*0x100a843a*/
{
v9 = *(_DWORD **)(a1 + 12); /*0x100a843c*/
result = 0; /*0x100a843f*/
if ( v9 != nullptr ) /*0x100a8443*/
{
*(_DWORD *)(a1 + 12) = v9[4]; /*0x100a844c*/
*v9 = a6 + *a2; /*0x100a8455*/
v9[1] = 33; /*0x100a8459*/
v9[2] = a3; /*0x100a8460*/
v9[3] = a4; /*0x100a8463*/
sub_10175F60(); /*0x100a8466*/
result = sub_100CE850(a1: a5, a2: *(unsigned __int8 *)(a1 + 49)); /*0x100a8475*/
a2[2] = a3; /*0x100a847d*/
a2[3] = a4; /*0x100a8481*/
a2[1] = 32; /*0x100a8484*/
a2[4] = result; /*0x100a848b*/
}
else
{
a2[2] = 0; /*0x100a8492*/
a2[3] = 0; /*0x100a8495*/
a2[4] = 0; /*0x100a8498*/
a2[1] = 27; /*0x100a849b*/
}
}
else
{
v10 = *(_DWORD **)(a1 + 12); /*0x100a84a5*/
if ( v10 != nullptr ) /*0x100a84ac*/
*(_DWORD *)(a1 + 12) = v10[4]; /*0x100a84b1*/
v11 = *(_DWORD **)(a1 + 12); /*0x100a84b4*/
if ( v11 != nullptr ) /*0x100a84b9*/
*(_DWORD *)(a1 + 12) = v11[4]; /*0x100a84be*/
v12 = *(_DWORD **)(a1 + 4); /*0x100a84c1*/
if ( v12 != nullptr ) /*0x100a84c6*/
*(_DWORD *)(a1 + 4) = v12[8]; /*0x100a84cb*/
if ( v10 != nullptr ) /*0x100a84d2*/
{
if ( v11 != nullptr && v12 != nullptr ) /*0x100a84e2*/
{
v13 = a6 + *a2; /*0x100a84ea*/
v11[1] = 33; /*0x100a84ee*/
*v11 = v13; /*0x100a84f5*/
v11[2] = a3; /*0x100a84fb*/
v11[3] = *(unsigned __int8 *)(result + 1); /*0x100a8502*/
sub_10175F60(); /*0x100a8507*/
v14 = a6 + *a2; /*0x100a8516*/
v10[2] = a3; /*0x100a851c*/
v10[3] = a4; /*0x100a851f*/
*v10 = v14; /*0x100a8526*/
v10[1] = 33; /*0x100a8529*/
sub_10175F60(); /*0x100a8530*/
*v12 = *a2; /*0x100a853b*/
v15 = sub_100CE850(a1: a5, a2: *(unsigned __int8 *)(a1 + 49)); /*0x100a8550*/
v12[7] = 5; /*0x100a8552*/
v16 = *(unsigned __int8 *)(v17 + 1); /*0x100a8559*/
v12[2] = a3; /*0x100a855d*/
v12[3] = v16; /*0x100a8560*/
v12[1] = 34; /*0x100a856a*/
v12[4] = v15; /*0x100a8571*/
sub_1003F550(result: (_DWORD *)a1, a2: v12); /*0x100a8574*/
a2[4] = v15; /*0x100a8581*/
a2[1] = 32; /*0x100a8585*/
a2[2] = a3; /*0x100a858c*/
a2[3] = a4; /*0x100a858f*/
return a3; /*0x100a8594*/
}
result = *(_DWORD *)(a1 + 12); /*0x100a8595*/
v10[4] = result; /*0x100a8598*/
*(_DWORD *)(a1 + 12) = v10; /*0x100a859b*/
}
if ( v11 != nullptr ) /*0x100a85a0*/
{
result = *(_DWORD *)(a1 + 12); /*0x100a85a2*/
v11[4] = result; /*0x100a85a5*/
*(_DWORD *)(a1 + 12) = v11; /*0x100a85a8*/
}
if ( v12 != nullptr ) /*0x100a85ad*/
{
v12[8] = *(_DWORD *)(a1 + 4); /*0x100a85b2*/
*(_DWORD *)(a1 + 4) = v12; /*0x100a85b5*/
}
a2[2] = 0; /*0x100a85b9*/
a2[3] = 0; /*0x100a85bc*/
a2[4] = 0; /*0x100a85bf*/
a2[1] = 27; /*0x100a85c2*/
}
return result; /*0x100a8432*/
}
