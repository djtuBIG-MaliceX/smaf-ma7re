// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10099E50
// address: 0x10099e50
// end: 0x10099f8a
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10099E50@<eax>(int a1@<eax>, _BYTE *a2, unsigned int a3)
{
int v4; // ebp
_BYTE *v5; // eax
int v7; // edi
_BYTE *v8; // esi
unsigned __int16 v9; // cx
int v10; // ecx
unsigned __int16 v11; // dx
int v12; // edx
unsigned int v13; // ecx
char v14; // [esp+Bh] [ebp-5h] BYREF
int v15; // [esp+Ch] [ebp-4h] BYREF

v4 = 0; /*0x10099e57*/
if ( a1 > 0 && a1 < 8 ) /*0x10099e60*/
return 0; /*0x10099e60*/
v5 = sub_10027610(a1: a2, a2: 1296911684, a3: &v15); /*0x10099e70*/
if ( v5 == nullptr ) /*0x10099e7a*/
return 0; /*0x10099e83*/
v7 = v15; /*0x10099e87*/
if ( a1 > 0 && a1 - 8 < v15 ) /*0x10099e92*/
return 0; /*0x10099e9c*/
v8 = nullptr; /*0x10099e9d*/
if ( v15 < 8 ) /*0x10099ea3*/
{
LABEL_20:
if ( sub_1007C8C0(a1: dword_10975978, a2: a3, a3: 32, a4: nullptr) >= 0 ) /*0x10099f57*/
v4 |= 0x10u; /*0x10099f59*/
if ( v8 != nullptr && (int)sub_101010F0(a1: &v14) >= 0 ) /*0x10099f71*/
return v4 & 0xFFFFFFFB; /*0x10099f7f*/
}
else
{
while ( 1 ) /*0x10099eb6*/
{
HIBYTE(v9) = *v5; /*0x10099eb6*/
LOBYTE(v9) = v5[1]; /*0x10099ebc*/
v10 = (unsigned __int8)v5[3] | (((unsigned __int8)v5[2] | (v9 << 8)) << 8); /*0x10099ecb*/
HIBYTE(v11) = v5[4]; /*0x10099ecf*/
LOBYTE(v11) = v5[5]; /*0x10099ed2*/
v12 = ((unsigned __int8)v5[7] | (((unsigned __int8)v5[6] | (v11 << 8)) << 8)) + 8; /*0x10099ee3*/
if ( v12 < 8 || v12 > v7 ) /*0x10099ef1*/
break; /*0x10099ef1*/
if ( v10 == 1129206857 ) /*0x10099efd*/
{
v8 = v5; /*0x10099f2c*/
}
else if ( v10 == 1196708352 ) /*0x10099f05*/
{
v4 |= 4u; /*0x10099f27*/
}
else
{
v13 = v10 & 0xFFFFFF00; /*0x10099f07*/
if ( v13 == 1096045056 ) /*0x10099f13*/
{
v4 |= 2u; /*0x10099f22*/
}
else if ( v13 == 1297371648 ) /*0x10099f1b*/
{
v4 |= 1u; /*0x10099f1d*/
}
}
v7 -= v12; /*0x10099f2e*/
v5 += v12; /*0x10099f30*/
if ( v7 < 8 ) /*0x10099f35*/
goto LABEL_20; /*0x10099f35*/
}
}
return 0; /*0x10099e7c*/
}
