// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10166F40
// address: 0x10166f40
// end: 0x101671ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10166F40(int a1, int a2)
{
int v2; // ecx
int v3; // eax
unsigned int v4; // ebx
unsigned int v5; // ebp
int result; // eax
signed int v7; // eax
int v8; // ebx
int v9; // ebx
signed int v10; // eax
int v11; // ebx
signed int v12; // eax
unsigned int v13; // ecx
signed int v14; // eax
int v15; // ebx
signed int v16; // eax
int v17; // ebx
signed int v18; // eax
signed int v19; // eax
int v20; // ebx
signed int v21; // eax
signed int v22; // eax
signed int v23; // eax
unsigned int v24; // esi
int v25; // [esp+8h] [ebp-10h] BYREF
int v26; // [esp+Ch] [ebp-Ch]
unsigned int v27; // [esp+10h] [ebp-8h] BYREF
int v28; // [esp+14h] [ebp-4h] BYREF

v4 = 0; /*0x10166f47*/
v5 = *(_DWORD *)(v2 + 16); /*0x10166f4c*/
v26 = *(_DWORD *)(v2 + 12); /*0x10166f4f*/
v3 = v26; /*0x10166f43*/
if ( v26 == 0 ) /*0x10166f53*/
return 6; /*0x10166f5f*/
if ( v5 == 0 ) /*0x10166f64*/
return 6; /*0x10166f66*/
while ( 1 ) /*0x10166f83*/
{
v7 = sub_10025F10(a1: v5 - v4, a2: v4 + v3, a3: &v25); /*0x10166f83*/
if ( v7 < 0 ) /*0x10166f8d*/
return -1; /*0x10166f8d*/
v8 = v7 + v4; /*0x10166f93*/
if ( v25 != 0 ) /*0x10166f9d*/
{
v9 = v25 + v8; /*0x10166f9f*/
v10 = sub_10025F10(a1: v5 - v9, a2: v9 + v26, a3: &v25); /*0x10166faf*/
if ( v10 < 0 ) /*0x10166fb9*/
return -1; /*0x10166fb9*/
v11 = v10 + v9; /*0x10166fc3*/
v12 = sub_10025F10(a1: v5 - v11, a2: v11 + v26, a3: &v25); /*0x10166fd1*/
if ( v12 < 0 ) /*0x10166fdb*/
return -1; /*0x10166fdb*/
v13 = v12 + v25; /*0x10166fe5*/
goto LABEL_18; /*0x10166fe7*/
}
v14 = sub_10025F10(a1: v5 - v8, a2: v8 + v26, a3: &v28); /*0x10166ff7*/
if ( v14 < 0 ) /*0x10167001*/
return -1; /*0x10167001*/
v15 = v14 + v8; /*0x10167007*/
v16 = sub_10025F10(a1: v5 - v15, a2: v15 + v26, a3: &v25); /*0x10167015*/
if ( v16 < 0 ) /*0x1016701f*/
return -1; /*0x1016701f*/
v17 = v16 + v15; /*0x10167021*/
if ( v25 != 0 ) /*0x10167029*/
return 6; /*0x10167029*/
v18 = sub_10025F10(a1: v5 - v17, a2: v17 + v26, a3: (int *)&v27); /*0x1016703f*/
if ( v18 < 0 ) /*0x10167049*/
return -1; /*0x10167049*/
v13 = v27; /*0x1016704b*/
if ( v17 + v27 + v18 > v5 ) /*0x10167056*/
return -1; /*0x10167056*/
v11 = v18 + v17; /*0x1016705c*/
if ( v28 == a1 ) /*0x10167064*/
break; /*0x10167064*/
LABEL_18:
v4 = v13 + v11; /*0x10167066*/
if ( v5 <= v4 ) /*0x1016706a*/
return 6; /*0x1016707c*/
v3 = v26; /*0x10166f73*/
}
v19 = sub_10025F10(a1: v5 - v11, a2: v11 + v26, a3: &v25); /*0x10167098*/
if ( v19 < 0 ) /*0x101670a2*/
return -1; /*0x10167087*/
v20 = v19 + v11; /*0x101670a8*/
switch ( a1 ) /*0x101670ba*/
{
case 0: /*0x101670ba*/
result = 6; /*0x101670c5*/
if ( v25 != 6 ) /*0x101670cc*/
return result; /*0x101670cc*/
v21 = sub_10025F10(a1: v5 - v20, a2: v20 + v26, a3: &v28); /*0x101670e2*/
if ( v21 < 0 ) /*0x101670ec*/
return -1; /*0x101670ec*/
v22 = sub_10025F10(a1: v5 - (v21 + v20), a2: v21 + v20 + v26, a3: &v25); /*0x10167100*/
goto LABEL_26; /*0x10167100*/
case 3: /*0x101670ba*/
result = 6; /*0x10167120*/
if ( v25 != 6 ) /*0x10167127*/
return result; /*0x10167127*/
v23 = sub_10025F10(a1: v5 - v20, a2: v20 + v26, a3: &v25); /*0x1016713d*/
if ( v23 < 0 ) /*0x10167147*/
return -1; /*0x10167147*/
if ( v25 != 0 ) /*0x10167153*/
return 6; /*0x10167153*/
v22 = sub_10025F10(a1: v5 - (v23 + v20), a2: v23 + v20 + v26, a3: &v28); /*0x10167167*/
LABEL_26:
if ( v22 < 0 ) /*0x1016710a*/
return -1; /*0x1016710a*/
result = v28; /*0x10167110*/
break; /*0x1016711b*/
case 8: /*0x101670ba*/
case 9: /*0x101670ba*/
if ( v27 < v19 || v25 == 6 || (v25 & 1) != 0 ) /*0x10167185*/
return 6; /*0x10167185*/
if ( *(_DWORD *)(a2 + 4) == 0 ) /*0x10167194*/
{
v24 = v27 - v19; /*0x1016719c*/
*(_DWORD *)(a2 + 4) = v26 + v20; /*0x1016719e*/
*(_DWORD *)(a2 + 8) = v24; /*0x101671a1*/
}
return 0; /*0x101671a7*/
default:
return 6;
}
return result; /*0x10166f55*/
}
