// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102237E0
// address: 0x102237e0
// end: 0x1022391b
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_102237E0@<eax>(int a1@<eax>, _BYTE *a2, int a3, int a4)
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

v4 = 0; /*0x102237e4*/
v15 = 0; /*0x102237eb*/
v16 = 0; /*0x102237ef*/
if ( a1 > 0 && a1 < 8 ) /*0x102237f8*/
return 0; /*0x102237f8*/
v6 = sub_10027610(a1: a2, a2: 1296911684, a3: &v15); /*0x10223808*/
if ( v6 == nullptr ) /*0x10223812*/
return 0; /*0x1022381b*/
v8 = v15; /*0x1022381f*/
if ( a1 > 0 && a1 - 8 < v15 ) /*0x1022382a*/
return 0; /*0x10223834*/
v9 = nullptr; /*0x10223835*/
if ( v15 < 8 ) /*0x1022383b*/
{
LABEL_20:
if ( sub_1023B630(a1: dword_10697DB8[4 * a3 + a3 + a4], a2: 81, a3: 0, a4: (int)&v16) == 0 && v16 < 0x10 ) /*0x102238fb*/
v4 |= 0x10u; /*0x102238fd*/
if ( v9 != nullptr ) /*0x10223902*/
return v4 & 0xFFFFFFFB; /*0x10223910*/
}
else
{
while ( 1 ) /*0x10223847*/
{
HIBYTE(v10) = *v6; /*0x10223847*/
LOBYTE(v10) = v6[1]; /*0x1022384d*/
v11 = (unsigned __int8)v6[3] | (((unsigned __int8)v6[2] | (v10 << 8)) << 8); /*0x1022385c*/
HIBYTE(v12) = v6[4]; /*0x10223860*/
LOBYTE(v12) = v6[5]; /*0x10223863*/
v13 = ((unsigned __int8)v6[7] | (((unsigned __int8)v6[6] | (v12 << 8)) << 8)) + 8; /*0x10223874*/
if ( v13 < 8 || v13 > v8 ) /*0x10223882*/
break; /*0x10223882*/
if ( v11 == 1129206857 ) /*0x1022388e*/
{
v9 = v6; /*0x102238bd*/
}
else if ( v11 == 1196708352 ) /*0x10223896*/
{
v4 |= 4u; /*0x102238b8*/
}
else
{
v14 = v11 & 0xFFFFFF00; /*0x10223898*/
if ( v14 == 1096045056 ) /*0x102238a4*/
{
v4 |= 2u; /*0x102238b3*/
}
else if ( v14 == 1297371648 ) /*0x102238ac*/
{
v4 |= 1u; /*0x102238ae*/
}
}
v8 -= v13; /*0x102238bf*/
v6 += v13; /*0x102238c1*/
if ( v8 < 8 ) /*0x102238c6*/
goto LABEL_20; /*0x102238c6*/
}
}
return 0; /*0x10223814*/
}
