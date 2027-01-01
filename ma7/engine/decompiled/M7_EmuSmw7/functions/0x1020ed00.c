// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020ED00
// address: 0x1020ed00
// end: 0x1020edd2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1020ED00@<eax>(__int16 *a1@<esi>)
{
int v1; // eax
int v2; // ecx
int v3; // ebp
int v4; // edi
int v5; // edx
int v6; // ebx
int v7; // ebp
int v8; // ebx
__int16 v9; // di
__int16 v10; // ax
int result; // eax
_WORD v12[4]; // [esp+Ch] [ebp-10h] BYREF
_WORD v13[4]; // [esp+14h] [ebp-8h] BYREF

v1 = a1[71]; /*0x1020ed03*/
v2 = a1[68]; /*0x1020ed0a*/
v3 = a1[73]; /*0x1020ed17*/
v4 = a1[69]; /*0x1020ed21*/
v12[0] = (v1 - v2) >> 1; /*0x1020ed28*/
v5 = a1[72]; /*0x1020ed2d*/
v12[1] = (v5 - v4) >> 1; /*0x1020ed3a*/
v6 = a1[70]; /*0x1020ed3f*/
v7 = v3 - v6; /*0x1020ed4f*/
v8 = (a1[73] + v6) >> 1; /*0x1020ed5f*/
v12[2] = v7 >> 1; /*0x1020ed62*/
v13[0] = (v1 + v2) >> 1; /*0x1020ed67*/
v13[1] = (v5 + v4) >> 1; /*0x1020ed6c*/
v13[2] = v8; /*0x1020ed71*/
v9 = sub_102103F0(a1: v12); /*0x1020ed80*/
v10 = sub_102103F0(a1: v13); /*0x1020ed82*/
if ( v10 >= v9 ) /*0x1020ed8f*/
{
result = 180 * v9 / v10; /*0x1020edbb*/
a1[82] = 360 - result; /*0x1020edc7*/
}
else
{
result = 180 * v10 / v9; /*0x1020ed9e*/
a1[82] = result; /*0x1020eda3*/
}
return result; /*0x1020eda0*/
}
