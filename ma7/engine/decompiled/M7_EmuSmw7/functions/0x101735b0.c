// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101735B0
// address: 0x101735b0
// end: 0x101737fe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101735B0@<eax>(unsigned int a1@<eax>, int a2, _BYTE *a3)
{
int v3; // ecx
int result; // eax
unsigned int v5; // eax
unsigned __int8 v6; // cl
unsigned __int8 v7; // al
unsigned int v8; // ebx
int v9; // edx
unsigned int v10; // eax
_DWORD *v11; // ecx
unsigned int v12; // [esp+4h] [ebp-40h]
int v13; // [esp+8h] [ebp-3Ch]
unsigned int v14; // [esp+Ch] [ebp-38h]
int v15; // [esp+10h] [ebp-34h]
unsigned int v16; // [esp+14h] [ebp-30h]
_BYTE v17[44]; // [esp+18h] [ebp-2Ch] BYREF

if ( a1 < 0x19 ) /*0x101735bb*/
return 0; /*0x101735bb*/
v3 = (unsigned __int8)a3[2]; /*0x101735c1*/
if ( v3 + 3 > a1 || *a3 != 0xFF || a3[1] != 0xF0 || a3[3] != 67 || a3[4] != 5 || a3[v3 + 2] != 0xF7 ) /*0x101735fd*/
return 0; /*0x101737f7*/
v12 = 0; /*0x1017360c*/
if ( v3 == 22 )
{
if ( a3[5] != 2 ) /*0x10173654*/
return 0; /*0x10173654*/
HIWORD(v5) = 0; /*0x1017365a*/
BYTE1(v5) = a3[8]; /*0x1017365c*/
v12 = (unsigned __int8)a3[23]; /*0x10173662*/
v15 = 1; /*0x1017366a*/
v14 = 14; /*0x10173672*/
LOBYTE(v5) = a3[9]; /*0x1017367a*/
LOWORD(v16) = v5; /*0x1017367d*/
if ( (a3[10] & 4) != 0 || (a3[11] & 3) != 0 || v5 == 0 || v5 > 0xBB80 ) /*0x10173693*/
return 0; /*0x10173693*/
}
else
{
if ( v3 != 23 && v3 != 37 ) /*0x10173618*/
return 0; /*0x10173618*/
if ( a3[5] != 1 ) /*0x1017361e*/
return 0; /*0x1017361e*/
v16 = (unsigned __int8)a3[8]; /*0x1017362f*/
v15 = 0; /*0x10173633*/
v14 = v3 != 23 ? 42 : 22;
if ( v16 > 0x7F ) /*0x10173645*/
return 0; /*0x10173645*/
}
v6 = a3[6]; /*0x10173695*/
if ( v6 != 1 ) /*0x1017369b*/
{
if ( v6 == 0x81 ) /*0x101736a0*/
goto LABEL_23; /*0x101736a0*/
return 0; /*0x1017364f*/
}
if ( a3[7] > 0x7Fu ) /*0x101736ab*/
return 0; /*0x101736ab*/
LABEL_23:
if ( v6 == 0x81 ) /*0x101736b0*/
{
v7 = a3[7]; /*0x101736b2*/
if ( v7 == 0 || v7 > 0x2Fu ) /*0x101736bb*/
return 0; /*0x101736bb*/
}
v13 = *(_DWORD *)(a2 + 4) + 20; /*0x101736cc*/
if ( sub_100A3C40(result: (_DWORD *)(*(_DWORD *)(a2 + 4) + 4324), a2: (unsigned __int8)a3[7], a3: v6) != nullptr ) /*0x101736df*/
return 0; /*0x101736df*/
switch ( a3[2] ) /*0x101736e8*/
{
case 0x16: /*0x101736e8*/
sub_101E3010(); /*0x1017371e*/
break;
case 0x17: /*0x101736e8*/
sub_1010C480(a1: v17, a2: a3 + 9, a3: 2); /*0x10173711*/
break;
case 0x25: /*0x101736e8*/
sub_1010C480(a1: v17, a2: a3 + 9, a3: 4); /*0x101736fe*/
break; /*0x10173703*/
default:
return 0; /*0x1017373c*/
}
if ( v15 != 1 ) /*0x1017372a*/
{
sub_1015ACA0(a1: (int)v17, a2: v14); /*0x10173777*/
v8 = v12; /*0x1017377c*/
LABEL_42:
v9 = v13; /*0x10173783*/
goto LABEL_43; /*0x10173783*/
}
if ( (v12 & 0x80u) != 0 ) /*0x10173732*/
{
v8 = v12 & 0x7F; /*0x10173734*/
if ( v8 > 6 ) /*0x1017373a*/
return 0; /*0x1017373a*/
goto LABEL_42; /*0x1017373a*/
}
v9 = v13; /*0x10173746*/
if ( *(_DWORD *)(v13 + 8 * v12 + 4432) == 0 ) /*0x10173753*/
return 0; /*0x10173753*/
v8 = v12 | 0x80; /*0x10173755*/
if ( (v12 | 0x80) > 0xBF ) /*0x10173761*/
return 0; /*0x1017376c*/
LABEL_43:
v10 = 0; /*0x10173787*/
v11 = (_DWORD *)(v9 + 4304); /*0x10173789*/
while ( *v11 != -1 ) /*0x10173793*/
{
++v10; /*0x10173795*/
v11 += 2; /*0x10173796*/
if ( v10 >= 0x10 ) /*0x1017379c*/
goto LABEL_48; /*0x1017379c*/
}
*(_DWORD *)(v9 + 8 * v10 + 4304) = (unsigned __int8)a3[6]; /*0x101737a4*/
*(_DWORD *)(v9 + 8 * v10 + 4308) = (unsigned __int8)a3[7]; /*0x101737af*/
LABEL_48:
result = sub_1015A0C0( /*0x101737b6*/
a1: a2,
a2: (unsigned __int8)a3[6],
a3: (unsigned __int8)a3[7],
a4: v15,
a5: v16,
a6: v8,
a7: 0,
a8: 0,
a9: (int)v17,
a10: v14);
if ( result == 0 ) /*0x101737e4*/
return 1; /*0x101737ed*/
return result; /*0x1017364b*/
}
