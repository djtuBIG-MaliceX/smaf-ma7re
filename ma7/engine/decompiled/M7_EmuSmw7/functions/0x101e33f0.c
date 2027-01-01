// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E33F0
// address: 0x101e33f0
// end: 0x101e3677
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E33F0(int a1, _BYTE *a2, unsigned int a3)
{
int v3; // ecx
_BYTE *v4; // ebx
int result; // eax
unsigned int v6; // eax
unsigned __int8 v7; // cl
unsigned __int8 v8; // al
unsigned int v9; // ebx
int v10; // edx
unsigned int v11; // eax
_DWORD *v12; // ecx
int v13; // [esp+4h] [ebp-40h]
unsigned int v14; // [esp+8h] [ebp-3Ch]
int v15; // [esp+Ch] [ebp-38h]
unsigned int v16; // [esp+10h] [ebp-34h]
_BYTE v17[44]; // [esp+14h] [ebp-30h] BYREF
unsigned int v18; // [esp+50h] [ebp+Ch]

if ( a3 < 0x19 ) /*0x101e3408*/
return 0; /*0x101e3408*/
v3 = (unsigned __int8)a2[2]; /*0x101e340e*/
if ( v3 + 3 > a3 || *a2 != 0xFF || a2[1] != 0xF0 || a2[3] != 67 || a2[4] != 5 || a2[v3 + 2] != 0xF7 ) /*0x101e344a*/
return 0; /*0x101e366b*/
v18 = 0; /*0x101e3459*/
if ( v3 == 22 )
{
if ( a2[5] != 2 ) /*0x101e34aa*/
return 0; /*0x101e34aa*/
HIWORD(v6) = 0; /*0x101e34b0*/
BYTE1(v6) = a2[8]; /*0x101e34b2*/
v4 = a2 + 8; /*0x101e34b5*/
v18 = (unsigned __int8)a2[23]; /*0x101e34b8*/
v15 = 1; /*0x101e34c0*/
v14 = 14; /*0x101e34c8*/
LOBYTE(v6) = a2[9]; /*0x101e34d0*/
LOWORD(v16) = v6; /*0x101e34d3*/
if ( (a2[10] & 4) != 0 || (a2[11] & 3) != 0 || v6 == 0 || v6 > 0xBB80 ) /*0x101e34e9*/
return 0; /*0x101e34e9*/
}
else
{
if ( v3 != 23 && v3 != 37 ) /*0x101e3465*/
return 0; /*0x101e3465*/
if ( a2[5] != 1 ) /*0x101e346b*/
return 0; /*0x101e346b*/
v4 = a2 + 8; /*0x101e3479*/
v16 = (unsigned __int8)a2[8]; /*0x101e347c*/
v15 = 0; /*0x101e3480*/
v14 = v3 != 23 ? 42 : 22;
if ( v16 > 0x7F ) /*0x101e3492*/
return 0; /*0x101e3492*/
}
v7 = a2[6]; /*0x101e34eb*/
if ( v7 != 1 ) /*0x101e34f1*/
{
if ( v7 == 0x81 ) /*0x101e34f6*/
goto LABEL_23; /*0x101e34f6*/
return 0; /*0x101e34a5*/
}
if ( a2[7] > 0x7Fu ) /*0x101e3501*/
return 0; /*0x101e3501*/
LABEL_23:
if ( v7 == 0x81 ) /*0x101e3506*/
{
v8 = a2[7]; /*0x101e3508*/
if ( v8 == 0 || v8 > 0x2Fu ) /*0x101e3511*/
return 0; /*0x101e3511*/
}
v13 = *(_DWORD *)(a1 + 4) + 20; /*0x101e3522*/
if ( sub_100A3C40(result: (_DWORD *)(*(_DWORD *)(a1 + 4) + 4324), a2: (unsigned __int8)a2[7], a3: v7) != nullptr ) /*0x101e3535*/
return 0; /*0x101e3535*/
switch ( a2[2] ) /*0x101e353e*/
{
case 0x16: /*0x101e353e*/
sub_101E3010(a1: v4, a2: v17); /*0x101e3574*/
break;
case 0x17: /*0x101e353e*/
sub_1010C480(a1: v17, a2: a2 + 9, a3: 2); /*0x101e3567*/
break;
case 0x25: /*0x101e353e*/
sub_1010C480(a1: v17, a2: a2 + 9, a3: 4); /*0x101e3554*/
break; /*0x101e3559*/
default:
return 0; /*0x101e3592*/
}
if ( v15 != 1 ) /*0x101e3580*/
{
sub_101C1F70(a1: (int)v17, a2: v14); /*0x101e35df*/
v9 = v18; /*0x101e35e4*/
LABEL_42:
v10 = v13; /*0x101e35eb*/
goto LABEL_43; /*0x101e35eb*/
}
if ( (v18 & 0x80u) != 0 ) /*0x101e3588*/
{
v9 = v18 & 0x7F; /*0x101e358a*/
if ( v9 > 6 ) /*0x101e3590*/
return 0; /*0x101e3590*/
goto LABEL_42; /*0x101e3590*/
}
v10 = v13; /*0x101e35a5*/
if ( *(_DWORD *)(v13 + 8 * v18 + 4432) == 0 ) /*0x101e35b2*/
return 0; /*0x101e35b2*/
v9 = v18 | 0x80; /*0x101e35b4*/
if ( (v18 | 0x80) > 0xBF ) /*0x101e35c0*/
return 0; /*0x101e35d4*/
LABEL_43:
v11 = 0; /*0x101e35ef*/
v12 = (_DWORD *)(v10 + 4304); /*0x101e35f1*/
while ( *v12 != -1 ) /*0x101e35fa*/
{
++v11; /*0x101e35fc*/
v12 += 2; /*0x101e35fd*/
if ( v11 >= 0x10 ) /*0x101e3603*/
goto LABEL_48; /*0x101e3603*/
}
*(_DWORD *)(v10 + 8 * v11 + 4304) = (unsigned __int8)a2[6]; /*0x101e360b*/
*(_DWORD *)(v10 + 8 * v11 + 4308) = (unsigned __int8)a2[7]; /*0x101e3616*/
LABEL_48:
result = sub_101C1170( /*0x101e361d*/
a1,
a2: (unsigned __int8)a2[6],
a3: (unsigned __int8)a2[7],
a4: v15,
a5: v16,
a6: v9,
a7: 0,
a8: 0,
a9: (int)v17,
a10: v14);
if ( result == 0 ) /*0x101e364b*/
return 1; /*0x101e3654*/
return result; /*0x101e3498*/
}
