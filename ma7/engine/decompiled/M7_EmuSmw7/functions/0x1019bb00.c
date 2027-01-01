// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019BB00
// address: 0x1019bb00
// end: 0x1019bc0a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1019BB00@<eax>(_BYTE *a1@<edi>, unsigned int a2@<esi>)
{
unsigned __int8 v2; // cl
int *v3; // ebp
int result; // eax
int v5; // eax
int v6; // eax
int v7; // [esp+4h] [ebp-4h]

v2 = byte_10786E30; /*0x1019bb01*/
v3 = nullptr; /*0x1019bb0e*/
result = 0; /*0x1019bb10*/
if ( (unsigned __int8)byte_10786E30 < (unsigned __int8)byte_10786195 ) /*0x1019bb14*/
{
v7 = (unsigned __int8)byte_10786E30; /*0x1019bb1c*/
while ( 1 ) /*0x1019bb21*/
{
if ( v2 >= (unsigned __int8)byte_10786195 ) /*0x1019bb27*/
{
LABEL_15:
if ( v3 != nullptr ) /*0x1019bb97*/
dword_10786E4C = v3[7]; /*0x1019bb9c*/
return result; /*0x1019bb9c*/
}
v3 = (int *)((char *)&unk_107861A0 + 32 * v2); /*0x1019bb2f*/
if ( v3 != nullptr ) /*0x1019bb35*/
break; /*0x1019bb35*/
byte_10786E30 = ++v2; /*0x1019bb39*/
LABEL_14:
if ( result != 0 ) /*0x1019bb92*/
goto LABEL_15; /*0x1019bb92*/
}
v5 = *v3; /*0x1019bb41*/
if ( *v3 != 1 ) /*0x1019bb47*/
{
switch ( v5 ) /*0x1019bb4c*/
{
case 2: /*0x1019bb4c*/
v6 = v3[2]; /*0x1019bb4e*/
if ( dword_10786E44 < (unsigned int)(0x7FFFFFFF - v6) ) /*0x1019bb60*/
dword_10786E44 += v6; /*0x1019bb66*/
break;
case 0: /*0x1019bb4c*/
result = sub_1019AF50(a1, a2); /*0x1019bbab*/
v2 = byte_10786E30; /*0x1019bbb0*/
goto LABEL_11; /*0x1019bbb9*/
case 3: /*0x1019bb4c*/
result = sub_1019B810(a1, a2); /*0x1019bbc3*/
v2 = byte_10786E30; /*0x1019bbc8*/
goto LABEL_11; /*0x1019bbd1*/
case 4: /*0x1019bb4c*/
result = sub_1019B8D0(a1, a2); /*0x1019bbdb*/
v2 = byte_10786E30; /*0x1019bbe0*/
goto LABEL_11; /*0x1019bbe9*/
case 5: /*0x1019bb4c*/
result = sub_1019B9B0(a1, a2); /*0x1019bbf7*/
v2 = byte_10786E30; /*0x1019bbfc*/
goto LABEL_11; /*0x1019bc05*/
default:
break; /*0x1019bb4c*/
}
}
byte_10786E30 = ++v2; /*0x1019bb6e*/
result = 0; /*0x1019bb74*/
LABEL_11:
if ( v7 == v2 ) /*0x1019bb7f*/
byte_10786E30 = ++v2; /*0x1019bb83*/
v7 = v2; /*0x1019bb8c*/
goto LABEL_14; /*0x1019bb8c*/
}
return result; /*0x1019bb16*/
}
