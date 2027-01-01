// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10251890
// address: 0x10251890
// end: 0x10251b63
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_10251890(int a1)
{
_DWORD *result; // eax
int v2; // edi
unsigned int v3; // ecx
unsigned int *v4; // edx
unsigned int v5; // ebp
unsigned __int8 *v6; // edi
unsigned int v7; // eax
int v8; // ebx
int v9; // eax
_DWORD *v10; // eax
unsigned int *v11; // esi
unsigned int v12; // ebp
unsigned int v13; // ebp
unsigned __int8 *v14; // esi
unsigned int v15; // eax
int v16; // edx
int v17; // edi
int v18; // ecx
int v19; // edx
unsigned __int8 v20; // al
unsigned int v21; // eax
unsigned __int8 v22; // cl
unsigned int v23; // edx
unsigned int *v24; // ebx
_DWORD *v25; // [esp+10h] [ebp-18h]
int v26; // [esp+14h] [ebp-14h]
int v27; // [esp+14h] [ebp-14h]
unsigned int v28; // [esp+18h] [ebp-10h]
unsigned int *v29; // [esp+1Ch] [ebp-Ch]
unsigned int v30; // [esp+20h] [ebp-8h]
unsigned int v31; // [esp+24h] [ebp-4h]

result = (_DWORD *)a1; /*0x10251893*/
v2 = a1 + 3100; /*0x1025189b*/
v3 = 0; /*0x102518a1*/
v4 = (unsigned int *)(a1 + 128); /*0x102518a3*/
v25 = (_DWORD *)(a1 + 3100); /*0x102518a9*/
v28 = 0; /*0x102518ad*/
v29 = (unsigned int *)(a1 + 128); /*0x102518b1*/
do
{
v5 = 0; /*0x102518b8*/
if ( *(v4 - 17) != 0 && *v4 > *(_DWORD *)(v2 + 44) )
{
v6 = (unsigned __int8 *)*(v4 - 11); /*0x102518d0*/
v30 = *(v4 - 10); /*0x102518d3*/
v7 = *v6; /*0x102518d9*/
v26 = 0; /*0x102518dd*/
if ( (unsigned __int8)v7 < 0x80u ) /*0x102518e1*/
{
v8 = 1; /*0x102518fe*/
}
else
{
v7 = (v6[1] & 0x7F) + (((v7 & 0x7F) + 1) << 7); /*0x102518f2*/
v8 = 2; /*0x102518f4*/
}
v31 = v7; /*0x1025190a*/
if ( v7 < *(_DWORD *)(a1 + 3144) )
{
while ( v5 < v30 )
{
v26 += v31; /*0x10251938*/
v5 += sub_1024B9B0(a1: v3, a2: (int)v25, a3: &v6[v8 + v5]) + v8; /*0x10251944*/
if ( v5 >= v30
|| ((unsigned __int8)(v9 = v6[v5]) < 0x80u
? (v8 = 1)
: (v8 = 2, v9 = (v6[v5 + 1] & 0x7F) + (((v9 & 0x7F) + 1) << 7)),
v31 = v9,
(unsigned int)(v26 + v9) >= *(_DWORD *)(a1 + 3144)) )
{
v4 = v29; /*0x10251989*/
v3 = v28; /*0x1025198d*/
break; /*0x1025198d*/
}
v4 = v29; /*0x10251916*/
v3 = v28; /*0x1025191a*/
}
}
v10 = (_DWORD *)(a1 + 3100); /*0x10251991*/
v11 = *(unsigned int **)(a1 + 3104); /*0x10251995*/
v12 = v8 + v5; /*0x10251998*/
if ( v11 != nullptr ) /*0x1025199c*/
*(_DWORD *)(a1 + 3104) = v11[8]; /*0x102519a1*/
if ( v12 < v30 ) /*0x102519a8*/
{
*v11 = v26 + v31; /*0x102519cd*/
v11[5] = (unsigned int)v6; /*0x102519cf*/
v11[6] = v12; /*0x102519d2*/
v11[7] = v3; /*0x102519d5*/
sub_1024BC90(a1: v11, a2: v25); /*0x102519d8*/
v10 = (_DWORD *)(a1 + 3100); /*0x102519dd*/
}
else
{
*v11 = *v4; /*0x102519ac*/
v11[5] = (unsigned int)v6; /*0x102519ae*/
v11[6] = v12; /*0x102519b1*/
v11[7] = v3; /*0x102519b4*/
v11[1] = 255; /*0x102519b7*/
}
sub_1003F550(result: v10, a2: v11); /*0x102519e6*/
v4 = v29; /*0x102519eb*/
v3 = v28; /*0x102519ef*/
result = (_DWORD *)a1; /*0x102519f3*/
v2 = a1 + 3100; /*0x102519f7*/
}
++v3; /*0x102519fb*/
v4 += 18; /*0x102519fc*/
v28 = v3; /*0x10251a02*/
v29 = v4; /*0x10251a06*/
}
while ( v3 < 5 );
if ( result[141] != 0 ) /*0x10251a18*/
{
v13 = *(_DWORD *)(v2 + 44); /*0x10251a1e*/
if ( result[158] > v13 ) /*0x10251a27*/
{
v14 = (unsigned __int8 *)result[147]; /*0x10251a2d*/
v15 = *v14; /*0x10251a35*/
v16 = 0; /*0x10251a37*/
v27 = 0; /*0x10251a3b*/
if ( (unsigned __int8)v15 < 0x80u ) /*0x10251a3f*/
{
v17 = 1; /*0x10251a5c*/
}
else
{
v17 = 2; /*0x10251a4d*/
v15 = (v14[1] & 0x7F) + (((v15 & 0x7F) + 1) << 7); /*0x10251a55*/
}
if ( v15 < v13 ) /*0x10251a63*/
{
while ( 1 ) /*0x10251a74*/
{
v18 = v15 + v27; /*0x10251a74*/
v19 = v17 + v16; /*0x10251a76*/
v20 = v14[v19]; /*0x10251a78*/
v27 = v18; /*0x10251a7d*/
if ( v20 == 0 ) /*0x10251a81*/
break; /*0x10251a81*/
if ( v20 == 0xFF ) /*0x10251a85*/
{
if ( v14[v19 + 1] != 0xF0 ) /*0x10251a9f*/
goto LABEL_36; /*0x10251a9f*/
v21 = v14[v19 + 2] + 3; /*0x10251aa6*/
}
else
{
v21 = (v14[v19 + 1] & 0x80 | 0x100u) >> 7; /*0x10251a96*/
}
LABEL_40:
v16 = v21 + v19; /*0x10251adb*/
v15 = v14[v16]; /*0x10251adf*/
if ( (unsigned __int8)v15 < 0x80u ) /*0x10251ae4*/
{
v17 = 1; /*0x10251b02*/
}
else
{
v17 = 2; /*0x10251af3*/
v15 = (v14[v16 + 1] & 0x7F) + (((v15 & 0x7F) + 1) << 7); /*0x10251afb*/
}
if ( v15 + v27 >= *(_DWORD *)(a1 + 3144) ) /*0x10251b14*/
goto LABEL_44; /*0x10251b14*/
}
if ( (v14[v19 + 1] & 0x30) == 0x30 ) /*0x10251ab5*/
{
v21 = 3; /*0x10251ac1*/
if ( v14[v19 + 1] == 55 ) /*0x10251ac6*/
{
v22 = v14[v19 + 2]; /*0x10251ac8*/
if ( v22 < 0x80u ) /*0x10251acf*/
*(_BYTE *)(a1 + 9116) = v22; /*0x10251ad5*/
}
goto LABEL_40; /*0x10251ad5*/
}
LABEL_36:
v21 = 2; /*0x10251ab7*/
goto LABEL_40; /*0x10251abc*/
}
LABEL_44:
v23 = v17 + v16; /*0x10251b1a*/
v24 = *(unsigned int **)(a1 + 3104); /*0x10251b20*/
if ( v24 != nullptr ) /*0x10251b25*/
*(_DWORD *)(a1 + 3104) = v24[8]; /*0x10251b2a*/
*v24 = v27 + v15; /*0x10251b33*/
v24[5] = (unsigned int)v14; /*0x10251b37*/
v24[6] = v23; /*0x10251b3a*/
v24[7] = 7; /*0x10251b3d*/
sub_1024C110(a1: v24, a2: (int)v25); /*0x10251b44*/
return sub_1003F550(result: v25, a2: v24); /*0x10251b56*/
}
}
return result; /*0x10251b4d*/
}
