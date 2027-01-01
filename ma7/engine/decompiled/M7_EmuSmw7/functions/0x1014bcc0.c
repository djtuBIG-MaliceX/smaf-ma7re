// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014BCC0
// address: 0x1014bcc0
// end: 0x1014bdfb
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1014BCC0@<eax>(int a1@<eax>, _BYTE *a2, int a3, int a4)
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

v4 = 0; /*0x1014bcc4*/
v15 = 0; /*0x1014bccb*/
v16 = 0; /*0x1014bccf*/
if ( a1 > 0 && a1 < 8 ) /*0x1014bcd8*/
return 0; /*0x1014bcd8*/
v6 = sub_10027610(a1: a2, a2: 1296911684, a3: &v15); /*0x1014bce8*/
if ( v6 == nullptr ) /*0x1014bcf2*/
return 0; /*0x1014bcfb*/
v8 = v15; /*0x1014bcff*/
if ( a1 > 0 && a1 - 8 < v15 ) /*0x1014bd0a*/
return 0; /*0x1014bd14*/
v9 = nullptr; /*0x1014bd15*/
if ( v15 < 8 ) /*0x1014bd1b*/
{
LABEL_20:
if ( sub_10164260(a1: dword_104FD1B8[4 * a3 + a3 + a4], a2: 81, a3: 0, a4: (int)&v16) == 0 && v16 < 0x10 ) /*0x1014bddb*/
v4 |= 0x10u; /*0x1014bddd*/
if ( v9 != nullptr ) /*0x1014bde2*/
return v4 & 0xFFFFFFFB; /*0x1014bdf0*/
}
else
{
while ( 1 ) /*0x1014bd27*/
{
HIBYTE(v10) = *v6; /*0x1014bd27*/
LOBYTE(v10) = v6[1]; /*0x1014bd2d*/
v11 = (unsigned __int8)v6[3] | (((unsigned __int8)v6[2] | (v10 << 8)) << 8); /*0x1014bd3c*/
HIBYTE(v12) = v6[4]; /*0x1014bd40*/
LOBYTE(v12) = v6[5]; /*0x1014bd43*/
v13 = ((unsigned __int8)v6[7] | (((unsigned __int8)v6[6] | (v12 << 8)) << 8)) + 8; /*0x1014bd54*/
if ( v13 < 8 || v13 > v8 ) /*0x1014bd62*/
break; /*0x1014bd62*/
if ( v11 == 1129206857 ) /*0x1014bd6e*/
{
v9 = v6; /*0x1014bd9d*/
}
else if ( v11 == 1196708352 ) /*0x1014bd76*/
{
v4 |= 4u; /*0x1014bd98*/
}
else
{
v14 = v11 & 0xFFFFFF00; /*0x1014bd78*/
if ( v14 == 1096045056 ) /*0x1014bd84*/
{
v4 |= 2u; /*0x1014bd93*/
}
else if ( v14 == 1297371648 ) /*0x1014bd8c*/
{
v4 |= 1u; /*0x1014bd8e*/
}
}
v8 -= v13; /*0x1014bd9f*/
v6 += v13; /*0x1014bda1*/
if ( v8 < 8 ) /*0x1014bda6*/
goto LABEL_20; /*0x1014bda6*/
}
}
return 0; /*0x1014bcf4*/
}
