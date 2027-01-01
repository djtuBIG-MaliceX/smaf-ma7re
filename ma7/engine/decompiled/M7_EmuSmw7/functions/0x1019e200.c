// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019E200
// address: 0x1019e200
// end: 0x1019e2d2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1019E200@<eax>(__int16 *a1@<esi>)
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

v1 = a1[71]; /*0x1019e203*/
v2 = a1[68]; /*0x1019e20a*/
v3 = a1[73]; /*0x1019e217*/
v4 = a1[69]; /*0x1019e221*/
v12[0] = (v1 - v2) >> 1; /*0x1019e228*/
v5 = a1[72]; /*0x1019e22d*/
v12[1] = (v5 - v4) >> 1; /*0x1019e23a*/
v6 = a1[70]; /*0x1019e23f*/
v7 = v3 - v6; /*0x1019e24f*/
v8 = (a1[73] + v6) >> 1; /*0x1019e25f*/
v12[2] = v7 >> 1; /*0x1019e262*/
v13[0] = (v1 + v2) >> 1; /*0x1019e267*/
v13[1] = (v5 + v4) >> 1; /*0x1019e26c*/
v13[2] = v8; /*0x1019e271*/
v9 = sub_1019FBD0(a1: v12); /*0x1019e280*/
v10 = sub_1019FBD0(a1: v13); /*0x1019e282*/
if ( v10 >= v9 ) /*0x1019e28f*/
{
result = 180 * v9 / v10; /*0x1019e2bb*/
a1[82] = 360 - result; /*0x1019e2c7*/
}
else
{
result = 180 * v10 / v9; /*0x1019e29e*/
a1[82] = result; /*0x1019e2a3*/
}
return result; /*0x1019e2a0*/
}
