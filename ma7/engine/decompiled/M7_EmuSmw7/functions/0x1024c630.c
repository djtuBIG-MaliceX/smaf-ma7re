// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024C630
// address: 0x1024c630
// end: 0x1024ccdb
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1024C630@<al>(int a1@<eax>)
{
char v2; // al
unsigned __int8 v3; // bl
int v4; // eax
int v5; // edx
int v6; // eax
int v7; // ecx
char v8; // dl
int v9; // ecx
int v10; // esi
_BYTE *v11; // ebx
int v12; // esi
char v13; // cl
unsigned int v14; // esi
char v15; // bl
unsigned int v16; // esi
unsigned __int8 v17; // bl
unsigned int v18; // esi
unsigned __int8 v19; // bl
unsigned __int8 v20; // bl
unsigned int v21; // esi
unsigned __int8 v22; // bl
unsigned int v23; // esi
unsigned int v24; // esi
unsigned __int8 v26; // [esp+Dh] [ebp-3h]
char v27; // [esp+Dh] [ebp-3h]
char v28; // [esp+Dh] [ebp-3h]
char v29; // [esp+Dh] [ebp-3h]
char v30; // [esp+Eh] [ebp-2h]
char v31; // [esp+Eh] [ebp-2h]
char v32; // [esp+Fh] [ebp-1h]
char v33; // [esp+Fh] [ebp-1h]

v2 = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024c644*/
v3 = v2 & 0xF; /*0x1024c650*/
v4 = (v2 & 0xF0) - 128; /*0x1024c658*/
switch ( v4 ) /*0x1024c66c*/
{
case 0: /*0x1024c66c*/
v5 = *(unsigned __int8 *)(a1 + 7283); /*0x1024c673*/
*(_DWORD *)(a1 + 7276) = -1; /*0x1024c67b*/
funcs_1024C340[v5](a1: a1 + 1004); /*0x1024c685*/
LOBYTE(v4) = sub_1024C330(a1); /*0x1024c68f*/
break; /*0x1024c699*/
case 16: /*0x1024c66c*/
v6 = *(unsigned __int8 *)(a1 + 7283); /*0x1024c69a*/
*(_DWORD *)(a1 + 7276) = -1; /*0x1024c6a2*/
funcs_1024C340[v6](a1: a1 + 1004); /*0x1024c6ac*/
v26 = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1024c6c4*/
sub_1024C330(a1); /*0x1024c6c8*/
LOBYTE(v4) = sub_10272250(a1: v26); /*0x1024c6d3*/
*(_BYTE *)(32 * v3 + a1 + 8604) = v4; /*0x1024c6e2*/
break; /*0x1024c6ed*/
case 32: /*0x1024c66c*/
funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024c6f6*/
LOBYTE(v4) = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024c705*/
break; /*0x1024c714*/
case 48: /*0x1024c66c*/
v27 = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1024c72e*/
LOBYTE(v4) = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1024c741*/
switch ( v27 ) /*0x1024c753*/
{
case 0: /*0x1024c753*/
*(_BYTE *)(32 * v3 + a1 + 8588) = v4; /*0x1024c761*/
break; /*0x1024c76c*/
case 1: /*0x1024c753*/
if ( *(_BYTE *)(a1 + 7282) != v3 ) /*0x1024c786*/
{
if ( (_BYTE)v4 != 0 ) /*0x1024c78e*/
{
if ( (unsigned __int8)v4 > 0x1Fu ) /*0x1024c7a5*/
{
if ( (unsigned __int8)v4 > 0x3Fu ) /*0x1024c7be*/
{
LOBYTE(v4) = ((unsigned __int8)v4 > 0x5Fu) + 3; /*0x1024c7dd*/
*(_BYTE *)(32 * v3 + a1 + 8594) = v4; /*0x1024c7e3*/
}
else
{
*(_BYTE *)(32 * v3 + a1 + 8594) = 2; /*0x1024c7c9*/
LOBYTE(v4) = 2; /*0x1024c7c4*/
}
}
else
{
*(_BYTE *)(32 * v3 + a1 + 8594) = 1; /*0x1024c7b0*/
LOBYTE(v4) = 1; /*0x1024c7ab*/
}
}
else
{
*(_BYTE *)(32 * v3 + a1 + 8594) = 0; /*0x1024c797*/
}
}
break; /*0x1024c7a2*/
case 6: /*0x1024c753*/
v7 = 32 * v3; /*0x1024c843*/
v8 = *(_BYTE *)(v7 + a1 + 8592); /*0x1024c846*/
v9 = v7 + a1 + 8588; /*0x1024c84f*/
if ( v8 == 0 && *(_BYTE *)(v9 + 5) == 0 && (unsigned __int8)v4 <= 0x18u ) /*0x1024c869*/
*(_BYTE *)(v9 + 13) = v4; /*0x1024c872*/
break; /*0x1024c877*/
case 7: /*0x1024c753*/
*(_BYTE *)(32 * v3 + a1 + 8595) = v4; /*0x1024c7f6*/
break; /*0x1024c801*/
case 10: /*0x1024c753*/
*(_BYTE *)(32 * v3 + a1 + 8596) = v4; /*0x1024c809*/
break; /*0x1024c814*/
case 11: /*0x1024c753*/
*(_BYTE *)(32 * v3 + a1 + 8597) = v4; /*0x1024c81c*/
break; /*0x1024c827*/
case 32: /*0x1024c753*/
*(_BYTE *)(32 * v3 + a1 + 8589) = v4; /*0x1024c774*/
break; /*0x1024c77f*/
case 64: /*0x1024c753*/
LOBYTE(v4) = (unsigned __int8)v4 > 0x3Fu; /*0x1024c82d*/
*(_BYTE *)(32 * v3 + a1 + 8598) = v4; /*0x1024c834*/
break; /*0x1024c83f*/
case 100: /*0x1024c753*/
*(_BYTE *)(32 * v3 + a1 + 8593) = v4; /*0x1024c87f*/
break; /*0x1024c88a*/
case 101: /*0x1024c753*/
*(_BYTE *)(32 * v3 + a1 + 8592) = v4; /*0x1024c892*/
break; /*0x1024c89d*/
case 121: /*0x1024c753*/
if ( (_BYTE)v4 == 0 ) /*0x1024c8a0*/
{
v4 = 32 * v3 + a1 + 8588; /*0x1024c8ad*/
*(_BYTE *)(v4 + 6) = 0; /*0x1024c8b6*/
*(_BYTE *)(v4 + 9) = 127; /*0x1024c8ba*/
*(_BYTE *)(v4 + 10) = 0; /*0x1024c8be*/
*(_BYTE *)(v4 + 5) = 127; /*0x1024c8c2*/
*(_BYTE *)(v4 + 4) = 127; /*0x1024c8c6*/
*(_BYTE *)(v4 + 12) = 64; /*0x1024c8ca*/
*(_BYTE *)(v4 + 16) = 90; /*0x1024c8ce*/
}
break; /*0x1024c8d4*/
case 126: /*0x1024c753*/
if ( (_BYTE)v4 == 1 ) /*0x1024c8d7*/
{
v4 = 1 << v3; /*0x1024c8eb*/
if ( ((1 << v3) & *(_DWORD *)(a1 + 7276)) == 0 ) /*0x1024c8ef*/
{
*(_BYTE *)(32 * v3 + a1 + 8599) = 0; /*0x1024c8f8*/
*(_DWORD *)(a1 + 7276) |= v4; /*0x1024c909*/
}
}
break; /*0x1024c913*/
case 127: /*0x1024c753*/
v4 = 1 << v3; /*0x1024c91b*/
*(_DWORD *)(a1 + 7276) |= 1 << v3; /*0x1024c926*/
break; /*0x1024c930*/
default:
return v4;
}
break; /*0x1024c930*/
case 64: /*0x1024c66c*/
v10 = v3; /*0x1024c938*/
v11 = (_BYTE *)(32 * v3 + a1 + 8588); /*0x1024c941*/
v11[3] = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1024c951*/
LOBYTE(v4) = (unsigned __int8)sub_1010FB80(result: v11, a2: nullptr, a3: v10); /*0x1024c95b*/
break; /*0x1024c965*/
case 80: /*0x1024c66c*/
LOBYTE(v4) = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024c96e*/
break; /*0x1024c97d*/
case 96: /*0x1024c66c*/
funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024c986*/
v12 = 32 * v3 + a1 + 8588; /*0x1024c99b*/
LOBYTE(v4) = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024c9a2*/
v13 = *(_BYTE *)(32 * v3 + a1 + 8601); /*0x1024c9a9*/
LOBYTE(v4) = v4 & 0x7F; /*0x1024c9af*/
*(_BYTE *)(v12 + 12) = v4; /*0x1024c9b1*/
*(_BYTE *)(v12 + 14) = v13; /*0x1024c9b4*/
break; /*0x1024c9bc*/
case 112: /*0x1024c66c*/
if ( v3 == 15 ) /*0x1024c9c0*/
{
LOBYTE(v4) = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1024c9d1*/
if ( (_BYTE)v4 == 47 ) /*0x1024c9d8*/
*(_DWORD *)(a1 + 3140) = 0; /*0x1024c9df*/
}
else
{
v14 = sub_1024C330(a1); /*0x1024c9f3*/
v15 = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024ca0c*/
v32 = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024ca1d*/
v28 = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024ca28*/
LOBYTE(v4) = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024ca34*/
if ( v15 == 67 && v32 == 121 && v28 == 6 && (_BYTE)v4 == 127 ) /*0x1024ca5f*/
{
LOBYTE(v4) = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1024ca77*/
if ( (_BYTE)v4 != 0 ) /*0x1024ca79*/
{
if ( (_BYTE)v4 == 8 ) /*0x1024ca81*/
{
v33 = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1024cb9f*/
v20 = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1024cbb4*/
LOBYTE(v4) = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1024cbbe*/
v31 = v4; /*0x1024cbc6*/
if ( v14 > 8 ) /*0x1024cbca*/
{
v21 = v14 - 8; /*0x1024cbcc*/
do /*0x1024cbe3*/
{
funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024cbd8*/
--v21; /*0x1024cbe2*/
}
while ( v21 != 0 ); /*0x1024cbe3*/
LOBYTE(v4) = v31; /*0x1024cbe5*/
}
if ( v20 != 0 && v20 <= 0x20u && (_BYTE)v4 != 0 && (unsigned __int8)v4 <= 0x20u && v20 != (_BYTE)v4 ) /*0x1024cc0d*/
{
v22 = v20 - 1; /*0x1024cc17*/
LOBYTE(v4) = v4 - 1; /*0x1024cc19*/
if ( v33 != 0 ) /*0x1024cc20*/
{
*(_BYTE *)(v22 + a1 + 2 * v22 + 8332 + 1) = -1; /*0x1024cc4d*/
*(_BYTE *)((unsigned __int8)v4 + a1 + 2 * (unsigned __int8)v4 + 8332 + 1) = -1; /*0x1024cc5b*/
}
else
{
*(_BYTE *)(v22 + a1 + 2 * v22 + 8332 + 1) = v4; /*0x1024cc29*/
*(_BYTE *)((unsigned __int8)v4 + a1 + 2 * (unsigned __int8)v4 + 8332 + 1) = v22; /*0x1024cc3a*/
}
}
}
else if ( (_BYTE)v4 == 11 ) /*0x1024ca89*/
{
v17 = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1024cad4*/
v29 = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1024cae8*/
LOBYTE(v4) = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1024caf3*/
v30 = v4; /*0x1024cafb*/
if ( v14 > 8 ) /*0x1024caff*/
{
v18 = v14 - 8; /*0x1024cb01*/
do /*0x1024cb23*/
{
funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024cb18*/
--v18; /*0x1024cb22*/
}
while ( v18 != 0 ); /*0x1024cb23*/
LOBYTE(v4) = v30; /*0x1024cb25*/
}
if ( v17 != 0 && v17 <= 0x20u ) /*0x1024cb35*/
{
v19 = v17 - 1; /*0x1024cb40*/
if ( v29 == 1 ) /*0x1024cb43*/
{
*(_BYTE *)(v19 + a1 + 2 * v19 + 8332 + 2) = -1; /*0x1024cb7e*/
LOBYTE(v4) = v19; /*0x1024cb71*/
}
else if ( v29 == 2 ) /*0x1024cb46*/
{
*(_BYTE *)(v19 + a1 + 2 * v19 + 8332 + 2) = 0x80; /*0x1024cb69*/
LOBYTE(v4) = v19; /*0x1024cb5c*/
}
else
{
*(_BYTE *)(v19 + a1 + 2 * v19 + 8332 + 2) = v4; /*0x1024cb55*/
}
}
}
else if ( v14 > 5 ) /*0x1024ca8e*/
{
v16 = v14 - 5; /*0x1024ca94*/
do /*0x1024cab3*/
{
LOBYTE(v4) = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024caa8*/
--v16; /*0x1024cab2*/
}
while ( v16 != 0 ); /*0x1024cab3*/
}
}
else
{
LOBYTE(v4) = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1024cc71*/
*(_BYTE *)(a1 + 3149) = v4; /*0x1024cc79*/
if ( v14 > 6 ) /*0x1024cc7f*/
{
v23 = v14 - 6; /*0x1024cc81*/
do /*0x1024cca3*/
{
LOBYTE(v4) = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024cc98*/
--v23; /*0x1024cca2*/
}
while ( v23 != 0 ); /*0x1024cca3*/
}
}
}
else if ( v14 > 4 ) /*0x1024ccae*/
{
v24 = v14 - 4; /*0x1024ccb0*/
do /*0x1024ccd3*/
{
LOBYTE(v4) = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024ccc8*/
--v24; /*0x1024ccd2*/
}
while ( v24 != 0 ); /*0x1024ccd3*/
}
}
break; /*0x1024c9ed*/
default:
return v4;
}
return v4; /*0x1024c695*/
}
