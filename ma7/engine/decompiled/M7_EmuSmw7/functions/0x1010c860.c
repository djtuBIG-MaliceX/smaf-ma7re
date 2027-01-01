// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010C860
// address: 0x1010c860
// end: 0x1010cae7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010C860(int a1, _BYTE *a2, unsigned int a3)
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
int v12; // [esp+4h] [ebp-40h]
unsigned int v13; // [esp+8h] [ebp-3Ch]
int v14; // [esp+Ch] [ebp-38h]
unsigned int v15; // [esp+10h] [ebp-34h]
_BYTE v16[44]; // [esp+14h] [ebp-30h] BYREF
unsigned int v17; // [esp+50h] [ebp+Ch]

if ( a3 < 0x19 ) /*0x1010c878*/
return 0; /*0x1010c878*/
v3 = (unsigned __int8)a2[2]; /*0x1010c87e*/
if ( v3 + 3 > a3 || *a2 != 0xFF || a2[1] != 0xF0 || a2[3] != 67 || a2[4] != 5 || a2[v3 + 2] != 0xF7 ) /*0x1010c8ba*/
return 0; /*0x1010cadb*/
v17 = 0; /*0x1010c8c9*/
if ( v3 == 22 )
{
if ( a2[5] != 2 ) /*0x1010c91a*/
return 0; /*0x1010c91a*/
HIWORD(v5) = 0; /*0x1010c920*/
BYTE1(v5) = a2[8]; /*0x1010c922*/
v17 = (unsigned __int8)a2[23]; /*0x1010c928*/
v14 = 1; /*0x1010c930*/
v13 = 14; /*0x1010c938*/
LOBYTE(v5) = a2[9]; /*0x1010c940*/
LOWORD(v15) = v5; /*0x1010c943*/
if ( (a2[10] & 4) != 0 || (a2[11] & 3) != 0 || v5 == 0 || v5 > 0xBB80 ) /*0x1010c959*/
return 0; /*0x1010c959*/
}
else
{
if ( v3 != 23 && v3 != 37 ) /*0x1010c8d5*/
return 0; /*0x1010c8d5*/
if ( a2[5] != 1 ) /*0x1010c8db*/
return 0; /*0x1010c8db*/
v15 = (unsigned __int8)a2[8]; /*0x1010c8ec*/
v14 = 0; /*0x1010c8f0*/
v13 = v3 != 23 ? 42 : 22;
if ( v15 > 0x7F ) /*0x1010c902*/
return 0; /*0x1010c902*/
}
v6 = a2[6]; /*0x1010c95b*/
if ( v6 != 1 ) /*0x1010c961*/
{
if ( v6 == 0x81 ) /*0x1010c966*/
goto LABEL_23; /*0x1010c966*/
return 0; /*0x1010c915*/
}
if ( a2[7] > 0x7Fu ) /*0x1010c971*/
return 0; /*0x1010c971*/
LABEL_23:
if ( v6 == 0x81 ) /*0x1010c976*/
{
v7 = a2[7]; /*0x1010c978*/
if ( v7 == 0 || v7 > 0x2Fu ) /*0x1010c981*/
return 0; /*0x1010c981*/
}
v12 = *(_DWORD *)(a1 + 4) + 20; /*0x1010c992*/
if ( sub_100A3C40(result: (_DWORD *)(*(_DWORD *)(a1 + 4) + 4324), a2: (unsigned __int8)a2[7], a3: v6) != nullptr ) /*0x1010c9a5*/
return 0; /*0x1010c9a5*/
switch ( a2[2] ) /*0x1010c9ae*/
{
case 0x16: /*0x1010c9ae*/
sub_101E3010(); /*0x1010c9e4*/
break;
case 0x17: /*0x1010c9ae*/
sub_1010C480(a1: v16, a2: a2 + 9, a3: 2); /*0x1010c9d7*/
break;
case 0x25: /*0x1010c9ae*/
sub_1010C480(a1: v16, a2: a2 + 9, a3: 4); /*0x1010c9c4*/
break; /*0x1010c9c9*/
default:
return 0; /*0x1010ca02*/
}
if ( v14 != 1 ) /*0x1010c9f0*/
{
sub_100F3650(a1: (int)v16, a2: v13); /*0x1010ca4f*/
v8 = v17; /*0x1010ca54*/
LABEL_42:
v9 = v12; /*0x1010ca5b*/
goto LABEL_43; /*0x1010ca5b*/
}
if ( (v17 & 0x80u) != 0 ) /*0x1010c9f8*/
{
v8 = v17 & 0x7F; /*0x1010c9fa*/
if ( v8 > 6 ) /*0x1010ca00*/
return 0; /*0x1010ca00*/
goto LABEL_42; /*0x1010ca00*/
}
v9 = v12; /*0x1010ca15*/
if ( *(_DWORD *)(v12 + 8 * v17 + 4432) == 0 ) /*0x1010ca22*/
return 0; /*0x1010ca22*/
v8 = v17 | 0x80; /*0x1010ca24*/
if ( (v17 | 0x80) > 0xBF ) /*0x1010ca30*/
return 0; /*0x1010ca44*/
LABEL_43:
v10 = 0; /*0x1010ca5f*/
v11 = (_DWORD *)(v9 + 4304); /*0x1010ca61*/
while ( *v11 != -1 ) /*0x1010ca6a*/
{
++v10; /*0x1010ca6c*/
v11 += 2; /*0x1010ca6d*/
if ( v10 >= 0x10 ) /*0x1010ca73*/
goto LABEL_48; /*0x1010ca73*/
}
*(_DWORD *)(v9 + 8 * v10 + 4304) = (unsigned __int8)a2[6]; /*0x1010ca7b*/
*(_DWORD *)(v9 + 8 * v10 + 4308) = (unsigned __int8)a2[7]; /*0x1010ca86*/
LABEL_48:
result = sub_100F2A70( /*0x1010ca8d*/
a1,
a2: (unsigned __int8)a2[6],
a3: (unsigned __int8)a2[7],
a4: v14,
a5: v15,
a6: v8,
a7: 0,
a8: 0,
a9: (int)v16,
a10: v13);
if ( result == 0 ) /*0x1010cabb*/
return 1; /*0x1010cac4*/
return result; /*0x1010c908*/
}
