// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E87B0
// address: 0x101e87b0
// end: 0x101e8e30
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_101E87B0@<al>(int a1@<edi>)
{
unsigned int v1; // ecx
unsigned int v2; // edx
char v3; // al
char *v4; // ecx
unsigned __int8 v5; // al
unsigned __int8 v6; // bl
_DWORD *v7; // ecx
int v8; // eax
unsigned int *v9; // ecx
_DWORD *v10; // ecx
unsigned int *v11; // ecx
__int16 v12; // dx
__int16 v13; // dx
_WORD *v14; // ecx
int v15; // esi
_BYTE *v16; // ebx
char v17; // dl
unsigned int v18; // esi
char v19; // bl
unsigned int *v20; // ecx
unsigned int *v21; // ecx
unsigned int *v22; // ecx
unsigned __int8 v23; // bl
unsigned int *v24; // ecx
unsigned int *v25; // ecx
unsigned int v26; // esi
unsigned __int8 v27; // bl
unsigned int v28; // esi
int v29; // ebx
unsigned int v30; // esi
unsigned int v31; // esi
unsigned __int8 v32; // bl
unsigned int *v33; // ecx
unsigned int v34; // esi
unsigned int v35; // esi
unsigned __int8 v36; // bl
unsigned int v37; // esi
unsigned int v38; // esi
unsigned int v39; // esi
char v41; // [esp+2h] [ebp-6h]
char v42; // [esp+2h] [ebp-6h]
char v43; // [esp+2h] [ebp-6h]
char v44; // [esp+2h] [ebp-6h]
char v45; // [esp+3h] [ebp-5h]
char v46; // [esp+3h] [ebp-5h]
char v47; // [esp+4h] [ebp-4h]

v1 = *(_DWORD *)(a1 + 1008); /*0x101e87b6*/
v2 = *(_DWORD *)(a1 + 1012) + 1; /*0x101e87bf*/
*(_DWORD *)(a1 + 1012) = v2; /*0x101e87c4*/
if ( v2 <= v1 ) /*0x101e87ca*/
{
v4 = *(char **)(a1 + 3064); /*0x101e87d0*/
v3 = *v4; /*0x101e87d6*/
*(_DWORD *)(a1 + 3064) = v4 + 1; /*0x101e87d9*/
}
else
{
v3 = 0; /*0x101e87cc*/
}
v47 = v3; /*0x101e87e2*/
if ( v3 >= 0 ) /*0x101e87e7*/
{
v5 = v3 & 0xF; /*0x101e87f2*/
v6 = v5; /*0x101e87f4*/
}
else
{
v5 = v3 & 0xF; /*0x101e87e9*/
v6 = v5 + 16; /*0x101e87ed*/
}
switch ( v47 & 0xF0 ) /*0x101e8813*/
{
case 0: /*0x101e8813*/
case 0x80: /*0x101e8813*/
*(_DWORD *)(a1 + 7276) = -1; /*0x101e881c*/
sub_10178120(this: (unsigned int *)a1); /*0x101e8826*/
LOBYTE(v8) = sub_10178150(this: v7); /*0x101e8830*/
return v8; /*0x101e8830*/
case 0x10: /*0x101e8813*/
case 0x90: /*0x101e8813*/
*(_DWORD *)(a1 + 7276) = -1; /*0x101e8837*/
sub_10178120(this: (unsigned int *)a1); /*0x101e8841*/
v41 = sub_10178120(this: v9) & 0x7F; /*0x101e884d*/
sub_10178150(this: v10); /*0x101e8851*/
*(_BYTE *)(32 * v6 + a1 + 8604) = v41; /*0x101e8861*/
LOBYTE(v8) = v41; /*0x101e8856*/
return v8; /*0x101e886c*/
case 0x20: /*0x101e8813*/
case 0x70: /*0x101e8813*/
case 0xA0: /*0x101e8813*/
sub_10178120(this: (unsigned int *)a1); /*0x101e886f*/
goto LABEL_11; /*0x101e886f*/
case 0x30: /*0x101e8813*/
case 0xB0: /*0x101e8813*/
v42 = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x101e8889*/
LOBYTE(v8) = sub_10178120(this: v11) & 0x7F; /*0x101e8897*/
switch ( v42 ) /*0x101e88a9*/
{
case 0: /*0x101e88a9*/
*(_BYTE *)(32 * v6 + a1 + 8588) = v8; /*0x101e88b7*/
break; /*0x101e88c2*/
case 1: /*0x101e88a9*/
if ( *(_BYTE *)(a1 + 7282) != v6 ) /*0x101e88dc*/
{
if ( (_BYTE)v8 != 0 ) /*0x101e88e4*/
{
if ( (unsigned __int8)v8 > 0x1Fu ) /*0x101e88fb*/
{
if ( (unsigned __int8)v8 > 0x3Fu ) /*0x101e8914*/
{
LOBYTE(v8) = ((unsigned __int8)v8 > 0x5Fu) + 3; /*0x101e8933*/
*(_BYTE *)(32 * v6 + a1 + 8594) = v8; /*0x101e8939*/
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8594) = 2; /*0x101e891f*/
LOBYTE(v8) = 2; /*0x101e8919*/
}
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8594) = 1; /*0x101e8906*/
LOBYTE(v8) = 1; /*0x101e8900*/
}
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8594) = 0; /*0x101e88ed*/
}
}
break; /*0x101e88f8*/
case 7: /*0x101e88a9*/
*(_BYTE *)(32 * v6 + a1 + 8595) = v8; /*0x101e894c*/
break; /*0x101e8957*/
case 10: /*0x101e88a9*/
*(_BYTE *)(32 * v6 + a1 + 8596) = v8; /*0x101e895f*/
break; /*0x101e896a*/
case 11: /*0x101e88a9*/
*(_BYTE *)(32 * v6 + a1 + 8597) = v8; /*0x101e8972*/
break; /*0x101e897d*/
case 15: /*0x101e88a9*/
if ( (unsigned __int8)v8 <= 0x18u ) /*0x101e8998*/
*(_BYTE *)(32 * v6 + a1 + 8601) = v8; /*0x101e89a5*/
break; /*0x101e89b0*/
case 30: /*0x101e88a9*/
v12 = v8 & 0x7F; /*0x101e89b3*/
v8 = 32 * v6; /*0x101e89bf*/
*(_WORD *)(v8 + a1 + 8618) = v12 << 7; /*0x101e89c2*/
break; /*0x101e89cd*/
case 31: /*0x101e88a9*/
v13 = v8 & 0x7F; /*0x101e89d6*/
v14 = (_WORD *)(32 * v6 + a1 + 8618); /*0x101e89da*/
LOWORD(v8) = *v14 & 0x3F80; /*0x101e89e8*/
*v14 = v8 | v13; /*0x101e89ef*/
break; /*0x101e89f5*/
case 32: /*0x101e88a9*/
*(_BYTE *)(32 * v6 + a1 + 8589) = v8; /*0x101e88ca*/
break; /*0x101e88d5*/
case 47: /*0x101e88a9*/
*(_BYTE *)(32 * v6 + a1 + 8610) = v8; /*0x101e89fd*/
break; /*0x101e8a08*/
case 64: /*0x101e88a9*/
LOBYTE(v8) = (unsigned __int8)v8 > 0x3Fu; /*0x101e8983*/
*(_BYTE *)(32 * v6 + a1 + 8598) = v8; /*0x101e898a*/
break; /*0x101e8995*/
case 71: /*0x101e88a9*/
*(_BYTE *)(32 * v6 + a1 + 8611) = v8; /*0x101e8a49*/
break; /*0x101e8a54*/
case 74: /*0x101e88a9*/
*(_BYTE *)(32 * v6 + a1 + 8612) = v8; /*0x101e8a5c*/
break; /*0x101e8a67*/
case 79: /*0x101e88a9*/
if ( (_BYTE)v8 != 0 && ((unsigned __int8)v8 <= 1u || (unsigned __int8)v8 > 5u) ) /*0x101e8a72*/
{
v8 = 32 * v6; /*0x101e8a77*/
*(_BYTE *)(v8 + a1 + 8616) = 0; /*0x101e8a7b*/
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8616) = v8; /*0x101e8a8f*/
}
break; /*0x101e8a87*/
case 90: /*0x101e88a9*/
*(_BYTE *)(32 * v6 + a1 + 8613) = v8; /*0x101e8a10*/
break; /*0x101e8a1b*/
case 91: /*0x101e88a9*/
*(_BYTE *)(32 * v6 + a1 + 8614) = v8; /*0x101e8a23*/
break; /*0x101e8a2e*/
case 93: /*0x101e88a9*/
*(_BYTE *)(32 * v6 + a1 + 8615) = v8; /*0x101e8a36*/
break; /*0x101e8a41*/
case 121: /*0x101e88a9*/
if ( (_BYTE)v8 == 0 ) /*0x101e8a9d*/
{
v8 = 32 * v6 + a1 + 8588; /*0x101e8aa9*/
*(_BYTE *)(v8 + 6) = 0; /*0x101e8ab1*/
*(_BYTE *)(v8 + 9) = 127; /*0x101e8ab5*/
*(_BYTE *)(v8 + 10) = 0; /*0x101e8ab9*/
*(_BYTE *)(v8 + 12) = 64; /*0x101e8abd*/
*(_BYTE *)(v8 + 16) = 100; /*0x101e8ac1*/
}
break; /*0x101e8ac9*/
case 126: /*0x101e88a9*/
if ( (_BYTE)v8 == 1 ) /*0x101e8acc*/
{
v8 = 1 << v6; /*0x101e8ae0*/
if ( ((1 << v6) & *(_DWORD *)(a1 + 7276)) == 0 ) /*0x101e8ae4*/
{
*(_BYTE *)(32 * v6 + a1 + 8599) = 0; /*0x101e8aed*/
*(_DWORD *)(a1 + 7276) |= v8; /*0x101e8afe*/
}
}
break; /*0x101e8b08*/
default:
return v8;
}
return v8;
case 0x40: /*0x101e8813*/
case 0xC0: /*0x101e8813*/
v15 = v6; /*0x101e8b09*/
v16 = (_BYTE *)(32 * v6 + a1 + 8588); /*0x101e8b13*/
v16[3] = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x101e8b21*/
LOBYTE(v8) = (unsigned __int8)sub_1010FB80(result: v16, a2: nullptr, a3: v15); /*0x101e8b28*/
return v8; /*0x101e8b32*/
case 0x50: /*0x101e8813*/
case 0xD0: /*0x101e8813*/
LABEL_11:
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x101e8874*/
return v8; /*0x101e887b*/
case 0x60: /*0x101e8813*/
case 0xE0: /*0x101e8813*/
sub_10178120(this: (unsigned int *)a1); /*0x101e8b35*/
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x101e8b49*/
v17 = *(_BYTE *)(32 * v6 + a1 + 8601); /*0x101e8b4e*/
LOBYTE(v8) = v8 & 0x7F; /*0x101e8b51*/
*(_BYTE *)(32 * v6 + a1 + 8600) = v8; /*0x101e8b53*/
*(_BYTE *)(32 * v6 + a1 + 8602) = v17; /*0x101e8b56*/
return v8; /*0x101e8b5e*/
case 0xF0: /*0x101e8813*/
if ( v5 == 15 ) /*0x101e8b63*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x101e8b6a*/
if ( (_BYTE)v8 == 47 ) /*0x101e8b6e*/
{
LABEL_51:
v8 = *(_DWORD *)(a1 + 1008); /*0x101e8b70*/
*(_DWORD *)(a1 + 1012) = v8; /*0x101e8b76*/
}
}
else
{
v18 = sub_10178150(this: (_DWORD *)a1); /*0x101e8b89*/
v19 = sub_10178120(this: (unsigned int *)a1); /*0x101e8b90*/
v45 = sub_10178120(this: v20); /*0x101e8b97*/
v43 = sub_10178120(this: v21); /*0x101e8ba0*/
LOBYTE(v8) = sub_10178120(this: v22); /*0x101e8ba4*/
if ( v19 == 67 && v45 == 121 && v43 == 8 && (_BYTE)v8 == 127 ) /*0x101e8bca*/
{
v8 = (sub_10178120(this: (unsigned int *)a1) & 0x7F) - 11; /*0x101e8bda*/
switch ( v8 ) /*0x101e8bed*/
{
case 0: /*0x101e8bed*/
v23 = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x101e8bfd*/
v44 = sub_10178120(this: v24) & 0x7F; /*0x101e8c07*/
LOBYTE(v8) = sub_10178120(this: v25) & 0x7F; /*0x101e8c10*/
v46 = v8; /*0x101e8c15*/
if ( v18 > 8 ) /*0x101e8c19*/
{
v26 = v18 - 8; /*0x101e8c1b*/
do /*0x101e8c28*/
{
sub_10178120(this: (unsigned int *)a1); /*0x101e8c22*/
--v26; /*0x101e8c27*/
}
while ( v26 != 0 ); /*0x101e8c28*/
LOBYTE(v8) = v46; /*0x101e8c2a*/
}
if ( v23 != 0 && v23 <= 0x20u ) /*0x101e8c3a*/
{
v27 = v23 - 1; /*0x101e8c45*/
if ( v44 != 0 ) /*0x101e8c4a*/
{
if ( v44 == 1 ) /*0x101e8c4d*/
{
*(_BYTE *)(v27 + a1 + 2 * v27 + 8332 + 2) = -1; /*0x101e8c76*/
LOBYTE(v8) = v27; /*0x101e8c6b*/
}
else if ( v44 == 2 ) /*0x101e8c50*/
{
*(_BYTE *)(v27 + a1 + 2 * v27 + 8332 + 2) = 0x80; /*0x101e8c61*/
LOBYTE(v8) = v27; /*0x101e8c56*/
}
}
else
{
*(_BYTE *)(v27 + a1 + 2 * v27 + 8332 + 2) = v8; /*0x101e8c8b*/
}
}
break; /*0x101e8c6a*/
case 21: /*0x101e8bed*/
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x101e8c9b*/
*(_BYTE *)(a1 + 3149) = v8; /*0x101e8ca0*/
if ( v18 > 6 ) /*0x101e8ca6*/
{
v28 = v18 - 6; /*0x101e8cac*/
do /*0x101e8cb8*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x101e8cb2*/
--v28; /*0x101e8cb7*/
}
while ( v28 != 0 ); /*0x101e8cb8*/
}
break; /*0x101e8cb8*/
case 30: /*0x101e8bed*/
v29 = *(_DWORD *)(a1 + 3064); /*0x101e8cc0*/
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x101e8cc8*/
if ( (unsigned __int8)v8 <= 3u ) /*0x101e8ccf*/
{
*(_DWORD *)(a1 + 4 * (unsigned __int8)v8 + 7252) = v29; /*0x101e8cf6*/
if ( v18 > 6 ) /*0x101e8cfd*/
{
v31 = v18 - 6; /*0x101e8d03*/
do /*0x101e8d0e*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x101e8d08*/
--v31; /*0x101e8d0d*/
}
while ( v31 != 0 ); /*0x101e8d0e*/
}
}
else if ( v18 > 6 ) /*0x101e8cd4*/
{
v30 = v18 - 6; /*0x101e8cda*/
do /*0x101e8ce8*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x101e8ce2*/
--v30; /*0x101e8ce7*/
}
while ( v30 != 0 ); /*0x101e8ce8*/
}
break; /*0x101e8ce8*/
case 31: /*0x101e8bed*/
v32 = sub_10178120(this: (unsigned int *)a1); /*0x101e8d1d*/
LOBYTE(v8) = sub_10178120(this: v33) & 0x7F; /*0x101e8d24*/
*(_WORD *)(a1 + 7268) = (v32 << 7) | (unsigned __int8)v8; /*0x101e8d36*/
if ( v18 > 7 ) /*0x101e8d3d*/
{
v34 = v18 - 7; /*0x101e8d43*/
do /*0x101e8d4e*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x101e8d48*/
--v34; /*0x101e8d4d*/
}
while ( v34 != 0 ); /*0x101e8d4e*/
}
break; /*0x101e8d4e*/
case 32: /*0x101e8bed*/
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x101e8d58*/
*(_BYTE *)(a1 + 7270) = v8; /*0x101e8d60*/
if ( v18 > 6 ) /*0x101e8d66*/
{
v35 = v18 - 6; /*0x101e8d6c*/
do /*0x101e8d78*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x101e8d72*/
--v35; /*0x101e8d77*/
}
while ( v35 != 0 ); /*0x101e8d78*/
}
break; /*0x101e8d78*/
case 34: /*0x101e8bed*/
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x101e8d82*/
v36 = v8; /*0x101e8d8a*/
if ( v18 > 6 ) /*0x101e8d8c*/
{
v37 = v18 - 6; /*0x101e8d8e*/
do /*0x101e8d99*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x101e8d93*/
--v37; /*0x101e8d98*/
}
while ( v37 != 0 ); /*0x101e8d99*/
}
if ( v36 > 0x1Fu ) /*0x101e8d9e*/
{
if ( v36 >= 0x40u && v36 <= 0x5Fu ) /*0x101e8dcf*/
{
v8 = *(_DWORD *)(a1 + 7332); /*0x101e8dd5*/
if ( v8 != 0 ) /*0x101e8ddd*/
*(_BYTE *)(a1 + 7273) = v36; /*0x101e8de0*/
else
*(_BYTE *)(a1 + 7273) = -1; /*0x101e8dec*/
}
}
else
{
v8 = *(_DWORD *)(a1 + 7320); /*0x101e8da0*/
if ( v8 != 0 ) /*0x101e8da8*/
*(_BYTE *)(a1 + 7272) = v36; /*0x101e8dab*/
else
*(_BYTE *)(a1 + 7272) = -1; /*0x101e8db7*/
}
break; /*0x101e8db5*/
default:
if ( v18 > 5 ) /*0x101e8dfb*/
{
v38 = v18 - 5; /*0x101e8e01*/
do /*0x101e8e0c*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x101e8e06*/
--v38; /*0x101e8e0b*/
}
while ( v38 != 0 ); /*0x101e8e0c*/
}
break; /*0x101e8e0c*/
}
}
else if ( v18 > 4 ) /*0x101e8e17*/
{
v39 = v18 - 4; /*0x101e8e1d*/
do /*0x101e8e28*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x101e8e22*/
--v39; /*0x101e8e27*/
}
while ( v39 != 0 ); /*0x101e8e28*/
}
}
return v8; /*0x101e882d*/
default:
goto LABEL_51;
}
}
