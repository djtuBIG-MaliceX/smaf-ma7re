// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B3020
// address: 0x101b3020
// end: 0x101b315b
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101B3020@<eax>(int a1@<eax>, _BYTE *a2, int a3, int a4)
{
int v4; // ebp
_BYTE *v6; // eax
int v8; // edi
_BYTE *v9; // esi
unsigned __int16 v10; // cx
int v11; // ecx
unsigned __int16 v12; // dx
int v13; // edx
unsigned int v14; // ecx
int v15; // [esp+8h] [ebp-8h] BYREF
unsigned int v16; // [esp+Ch] [ebp-4h] BYREF

v4 = 0; /*0x101b3024*/
v15 = 0; /*0x101b302b*/
v16 = 0; /*0x101b302f*/
if ( a1 > 0 && a1 < 8 ) /*0x101b3038*/
return 0; /*0x101b3038*/
v6 = sub_10027610(a1: a2, a2: 1296911684, a3: &v15); /*0x101b3048*/
if ( v6 == nullptr ) /*0x101b3052*/
return 0; /*0x101b305b*/
v8 = v15; /*0x101b305f*/
if ( a1 > 0 && a1 - 8 < v15 ) /*0x101b306a*/
return 0; /*0x101b3074*/
v9 = nullptr; /*0x101b3075*/
if ( v15 < 8 ) /*0x101b307b*/
{
LABEL_20:
if ( sub_101CB9A0(a1: dword_105C9D80[4 * a3 + a3 + a4], a2: 81, a3: 0, a4: (int)&v16) == 0 && v16 < 0x10 ) /*0x101b313b*/
v4 |= 0x10u; /*0x101b313d*/
if ( v9 != nullptr ) /*0x101b3142*/
return v4 & 0xFFFFFFFB; /*0x101b3150*/
}
else
{
while ( 1 ) /*0x101b3087*/
{
HIBYTE(v10) = *v6; /*0x101b3087*/
LOBYTE(v10) = v6[1]; /*0x101b308d*/
v11 = (unsigned __int8)v6[3] | (((unsigned __int8)v6[2] | (v10 << 8)) << 8); /*0x101b309c*/
HIBYTE(v12) = v6[4]; /*0x101b30a0*/
LOBYTE(v12) = v6[5]; /*0x101b30a3*/
v13 = ((unsigned __int8)v6[7] | (((unsigned __int8)v6[6] | (v12 << 8)) << 8)) + 8; /*0x101b30b4*/
if ( v13 < 8 || v13 > v8 ) /*0x101b30c2*/
break; /*0x101b30c2*/
if ( v11 == 1129206857 ) /*0x101b30ce*/
{
v9 = v6; /*0x101b30fd*/
}
else if ( v11 == 1196708352 ) /*0x101b30d6*/
{
v4 |= 4u; /*0x101b30f8*/
}
else
{
v14 = v11 & 0xFFFFFF00; /*0x101b30d8*/
if ( v14 == 1096045056 ) /*0x101b30e4*/
{
v4 |= 2u; /*0x101b30f3*/
}
else if ( v14 == 1297371648 ) /*0x101b30ec*/
{
v4 |= 1u; /*0x101b30ee*/
}
}
v8 -= v13; /*0x101b30ff*/
v6 += v13; /*0x101b3101*/
if ( v8 < 8 ) /*0x101b3106*/
goto LABEL_20; /*0x101b3106*/
}
}
return 0; /*0x101b3054*/
}
