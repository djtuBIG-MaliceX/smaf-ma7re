// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CFA60
// address: 0x101cfa60
// end: 0x101cfb9a
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101CFA60@<eax>(int a1@<eax>, _BYTE *a2, unsigned int a3)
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
unsigned __int8 v14; // [esp+Bh] [ebp-5h] BYREF
int v15; // [esp+Ch] [ebp-4h] BYREF

v4 = 0; /*0x101cfa67*/
if ( a1 > 0 && a1 < 8 ) /*0x101cfa70*/
return 0; /*0x101cfa70*/
v5 = sub_10027610(a1: a2, a2: 1296911684, a3: &v15); /*0x101cfa80*/
if ( v5 == nullptr ) /*0x101cfa8a*/
return 0; /*0x101cfa93*/
v7 = v15; /*0x101cfa97*/
if ( a1 > 0 && a1 - 8 < v15 ) /*0x101cfaa2*/
return 0; /*0x101cfaac*/
v8 = nullptr; /*0x101cfaad*/
if ( v15 < 8 ) /*0x101cfab3*/
{
LABEL_20:
if ( sub_101B1F80(a1: dword_10A50240, a2: a3, a3: 32, a4: nullptr) >= 0 ) /*0x101cfb67*/
v4 |= 0x10u; /*0x101cfb69*/
if ( v8 != nullptr && sub_101010F0(a1: v8, a2: &v14) >= 0 ) /*0x101cfb81*/
return v4 & 0xFFFFFFFB; /*0x101cfb8f*/
}
else
{
while ( 1 ) /*0x101cfac6*/
{
HIBYTE(v9) = *v5; /*0x101cfac6*/
LOBYTE(v9) = v5[1]; /*0x101cfacc*/
v10 = (unsigned __int8)v5[3] | (((unsigned __int8)v5[2] | (v9 << 8)) << 8); /*0x101cfadb*/
HIBYTE(v11) = v5[4]; /*0x101cfadf*/
LOBYTE(v11) = v5[5]; /*0x101cfae2*/
v12 = ((unsigned __int8)v5[7] | (((unsigned __int8)v5[6] | (v11 << 8)) << 8)) + 8; /*0x101cfaf3*/
if ( v12 < 8 || v12 > v7 ) /*0x101cfb01*/
break; /*0x101cfb01*/
if ( v10 == 1129206857 ) /*0x101cfb0d*/
{
v8 = v5; /*0x101cfb3c*/
}
else if ( v10 == 1196708352 ) /*0x101cfb15*/
{
v4 |= 4u; /*0x101cfb37*/
}
else
{
v13 = v10 & 0xFFFFFF00; /*0x101cfb17*/
if ( v13 == 1096045056 ) /*0x101cfb23*/
{
v4 |= 2u; /*0x101cfb32*/
}
else if ( v13 == 1297371648 ) /*0x101cfb2b*/
{
v4 |= 1u; /*0x101cfb2d*/
}
}
v7 -= v12; /*0x101cfb3e*/
v5 += v12; /*0x101cfb40*/
if ( v7 < 8 ) /*0x101cfb45*/
goto LABEL_20; /*0x101cfb45*/
}
}
return 0; /*0x101cfa8c*/
}
