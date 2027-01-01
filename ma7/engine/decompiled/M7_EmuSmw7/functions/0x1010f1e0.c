// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010F1E0
// address: 0x1010f1e0
// end: 0x1010f62c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010F1E0@<eax>(_DWORD *a1@<eax>, int a2)
{
int v3; // eax
int v4; // eax
unsigned __int8 *v5; // edi
unsigned __int8 v6; // cl
int v7; // ebp
unsigned __int8 v8; // bp
int v9; // eax
int v10; // edx
int v11; // ecx
int v12; // edx
unsigned __int8 v13; // bl
int v14; // edi
int result; // eax
unsigned __int8 v16; // cl
int v17; // eax
int v18; // ecx
int v19; // edx
unsigned int v20; // ecx
int v21; // ecx
unsigned int v22; // edx
_BYTE *v23; // ecx
char v24; // dl
int v25; // eax
int v26; // eax
int v27; // eax
int v28; // [esp+10h] [ebp-4h]

v3 = a1[7]; /*0x1010f1e6*/
if ( v3 != 0 ) /*0x1010f1ee*/
v4 = 4 * v3 - 4; /*0x1010f1f4*/
else
v4 = 0; /*0x1010f1f0*/
v5 = (unsigned __int8 *)(a1[6] + a1[5]); /*0x1010f205*/
v6 = *v5; /*0x1010f207*/
v7 = a2 + 5488; /*0x1010f209*/
if ( *v5 != 0 ) /*0x1010f211*/
{
if ( v6 != 0xFF ) /*0x1010f21a*/
{
v8 = *v5; /*0x1010f21c*/
v9 = (v6 >> 6) + v4; /*0x1010f224*/
v10 = v6 >> 4; /*0x1010f228*/
v11 = v5[1]; /*0x1010f22d*/
v12 = v10 & 3; /*0x1010f230*/
if ( (unsigned __int8)v11 < 0x80u ) /*0x1010f236*/
{
v14 = 1; /*0x1010f253*/
}
else
{
v13 = v5[2]; /*0x1010f23a*/
v14 = 2; /*0x1010f244*/
v11 = (v13 & 0x7F) + (((v11 & 0x7F) + 1) << 7); /*0x1010f24c*/
}
sub_1010ED40(a1: v9, a2: v12, a3: a1, a4: a2, a5: a2 + 5488 + 32 * v9, a6: v8 & 0xF, a7: (_DWORD *)v11); /*0x1010f277*/
result = v14 + 1 + a1[6]; /*0x1010f287*/
a1[6] = result; /*0x1010f289*/
return result; /*0x1010f290*/
}
if ( v5[1] == 0xF0 ) /*0x1010f295*/
{
result = sub_100A7870(a1: a2 + 5488, a2: a1) + a1[6]; /*0x1010f2d2*/
a1[6] = result; /*0x1010f2d4*/
return result; /*0x1010f2db*/
}
v28 = 2; /*0x1010f297*/
goto LABEL_12; /*0x1010f297*/
}
v16 = v5[1]; /*0x1010f2dc*/
v17 = (v16 >> 6) + v4; /*0x1010f2e8*/
if ( (v16 & 0x30) == 0x30 ) /*0x1010f2ed*/
{
v22 = v5[2]; /*0x1010f40f*/
v28 = 3; /*0x1010f418*/
switch ( v5[1] & 0xF ) /*0x1010f42c*/
{
case 0: /*0x1010f42c*/
v23 = (_BYTE *)(v7 + 32 * v17); /*0x1010f438*/
v23[3] = v22; /*0x1010f43a*/
sub_1003F760(a1: v23, a2: a1, a3: a2, a4: v17); /*0x1010f445*/
result = a1[6] + 3; /*0x1010f455*/
a1[6] = result; /*0x1010f457*/
return result; /*0x1010f45e*/
case 1: /*0x1010f42c*/
*(_BYTE *)(32 * v17 + v7) = v22; /*0x1010f462*/
goto LABEL_12; /*0x1010f465*/
case 2: /*0x1010f42c*/
if ( v22 > 4 ) /*0x1010f46d*/
{
if ( v22 > 0x80 ) /*0x1010f484*/
{
if ( v22 > 0x84 ) /*0x1010f4a2*/
v24 = *(_BYTE *)(32 * v17 + v7 + 15); /*0x1010f4be*/
else
v24 = -124 - v22; /*0x1010f4ab*/
*(_BYTE *)(32 * v17 + v7 + 15) = v24; /*0x1010f4b0*/
}
else
{
*(_BYTE *)(32 * v17 + v7 + 15) = *(_BYTE *)(32 * v17 + v7 + 15); /*0x1010f493*/
}
}
else
{
*(_BYTE *)(32 * v17 + v7 + 15) = v22 + 4; /*0x1010f475*/
}
goto LABEL_12; /*0x1010f479*/
case 3: /*0x1010f42c*/
if ( v22 >= 0x80 ) /*0x1010f4d5*/
goto LABEL_12; /*0x1010f4d5*/
if ( v5[2] == 0 ) /*0x1010f4dd*/
goto LABEL_20; /*0x1010f4dd*/
if ( v22 <= 0x10 ) /*0x1010f506*/
goto LABEL_22; /*0x1010f506*/
a1[2] = v17; /*0x1010f538*/
result = a1[6] + 3; /*0x1010f544*/
a1[4] = 0; /*0x1010f546*/
a1[1] = 3; /*0x1010f549*/
if ( v22 > 0x30 ) /*0x1010f532*/
a1[3] = (v22 > 0x50) + 3; /*0x1010f580*/
else
a1[3] = 2; /*0x1010f550*/
a1[6] = result; /*0x1010f553*/
break; /*0x1010f55a*/
case 7: /*0x1010f42c*/
a1[4] = 0; /*0x1010f591*/
if ( v22 >= 0x80 ) /*0x1010f594*/
goto LABEL_49; /*0x1010f594*/
a1[2] = v17; /*0x1010f596*/
v25 = a1[6]; /*0x1010f599*/
a1[3] = v22; /*0x1010f59c*/
result = v25 + 3; /*0x1010f5a4*/
a1[1] = 4; /*0x1010f5a6*/
a1[6] = result; /*0x1010f5ad*/
return result; /*0x1010f5b4*/
case 0xA: /*0x1010f42c*/
a1[4] = 0; /*0x1010f5da*/
if ( v22 >= 0x80 ) /*0x1010f5dd*/
goto LABEL_49; /*0x1010f5dd*/
a1[2] = v17; /*0x1010f5df*/
v26 = a1[6]; /*0x1010f5e2*/
a1[3] = v22; /*0x1010f5e5*/
result = v26 + 3; /*0x1010f5ed*/
a1[1] = 5; /*0x1010f5ef*/
a1[6] = result; /*0x1010f5f6*/
return result; /*0x1010f5fd*/
case 0xB: /*0x1010f42c*/
if ( v22 >= 0x80 ) /*0x1010f604*/
goto LABEL_12; /*0x1010f604*/
a1[2] = v17; /*0x1010f60a*/
v27 = a1[6]; /*0x1010f60d*/
a1[3] = v22; /*0x1010f610*/
result = v27 + 3; /*0x1010f618*/
a1[4] = 0; /*0x1010f61a*/
a1[1] = 6; /*0x1010f61d*/
a1[6] = result; /*0x1010f624*/
return result; /*0x1010f624*/
default:
goto LABEL_13;
}
}
else
{
v18 = (v5[1] >> 4) & 3; /*0x1010f2fc*/
v19 = v5[1] & 0xF; /*0x1010f2ff*/
v28 = 2; /*0x1010f304*/
if ( v18 != 0 ) /*0x1010f30c*/
{
if ( v18 != 2 || (v20 = (unsigned __int8)byte_104CA100[v19]) >= 0x80 ) /*0x1010f324*/
{
LABEL_12:
a1[1] = 27; /*0x1010f29f*/
a1[2] = 0; /*0x1010f2a6*/
a1[3] = 0; /*0x1010f2a9*/
a1[4] = 0; /*0x1010f2ac*/
LABEL_13:
result = v28 + a1[6]; /*0x1010f2af*/
a1[6] = result; /*0x1010f2b9*/
return result; /*0x1010f2c0*/
}
if ( byte_104CA100[v19] != 0 ) /*0x1010f32c*/
{
if ( v20 > 0x10 ) /*0x1010f355*/
{
a1[2] = v17; /*0x1010f387*/
result = a1[6] + 2; /*0x1010f393*/
a1[4] = 0; /*0x1010f395*/
a1[1] = 3; /*0x1010f398*/
if ( v20 > 0x30 ) /*0x1010f381*/
a1[3] = (v20 > 0x50) + 3; /*0x1010f3cf*/
else
a1[3] = 2; /*0x1010f39f*/
a1[6] = result; /*0x1010f3a2*/
}
else
{
LABEL_22:
a1[2] = v17; /*0x1010f357*/
result = v28 + a1[6]; /*0x1010f367*/
a1[4] = 0; /*0x1010f369*/
a1[1] = 3; /*0x1010f36c*/
a1[3] = 1; /*0x1010f373*/
a1[6] = result; /*0x1010f376*/
}
}
else
{
LABEL_20:
a1[2] = v17; /*0x1010f32e*/
result = v28 + a1[6]; /*0x1010f33b*/
a1[4] = 0; /*0x1010f33d*/
a1[1] = 3; /*0x1010f340*/
a1[3] = 0; /*0x1010f347*/
a1[6] = result; /*0x1010f34a*/
}
}
else
{
v21 = (unsigned __int8)byte_104CA0F0[v19]; /*0x1010f3da*/
a1[4] = 0; /*0x1010f3e7*/
if ( v21 == 128 ) /*0x1010f3ea*/
{
LABEL_49:
result = v28 + a1[6]; /*0x1010f5b5*/
a1[2] = 0; /*0x1010f5bf*/
a1[3] = 0; /*0x1010f5c2*/
a1[1] = 27; /*0x1010f5c5*/
a1[6] = result; /*0x1010f5cc*/
}
else
{
a1[2] = v17; /*0x1010f3f4*/
result = a1[6] + 2; /*0x1010f3fb*/
a1[1] = 6; /*0x1010f3fd*/
a1[3] = v21; /*0x1010f404*/
a1[6] = result; /*0x1010f407*/
}
}
}
return result; /*0x1010f286*/
}
