// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10045560
// address: 0x10045560
// end: 0x10045833
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_10045560(int a1)
{
_DWORD *result; // eax
int v2; // edi
unsigned int v3; // ecx
_DWORD *v4; // edx
unsigned int v5; // ebp
unsigned __int8 *v6; // edi
unsigned int v7; // eax
int v8; // ebx
int v9; // eax
_DWORD *v10; // eax
_DWORD *v11; // esi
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
int v23; // edx
_DWORD *v24; // ebx
_DWORD *v25; // [esp+10h] [ebp-18h]
int v26; // [esp+14h] [ebp-14h]
int v27; // [esp+14h] [ebp-14h]
unsigned int v28; // [esp+18h] [ebp-10h]
_DWORD *v29; // [esp+1Ch] [ebp-Ch]
unsigned int v30; // [esp+20h] [ebp-8h]
unsigned int v31; // [esp+24h] [ebp-4h]

result = (_DWORD *)a1; /*0x10045563*/
v2 = a1 + 3100; /*0x1004556b*/
v3 = 0; /*0x10045571*/
v4 = (_DWORD *)(a1 + 128); /*0x10045573*/
v25 = (_DWORD *)(a1 + 3100); /*0x10045579*/
v28 = 0; /*0x1004557d*/
v29 = (_DWORD *)(a1 + 128); /*0x10045581*/
do
{
v5 = 0; /*0x10045588*/
if ( *(v4 - 17) != 0 && *v4 > *(_DWORD *)(v2 + 44) )
{
v6 = (unsigned __int8 *)*(v4 - 11); /*0x100455a0*/
v30 = *(v4 - 10); /*0x100455a3*/
v7 = *v6; /*0x100455a9*/
v26 = 0; /*0x100455ad*/
if ( (unsigned __int8)v7 < 0x80u ) /*0x100455b1*/
{
v8 = 1; /*0x100455ce*/
}
else
{
v7 = (v6[1] & 0x7F) + (((v7 & 0x7F) + 1) << 7); /*0x100455c2*/
v8 = 2; /*0x100455c4*/
}
v31 = v7; /*0x100455da*/
if ( v7 < *(_DWORD *)(a1 + 3144) )
{
while ( v5 < v30 )
{
v26 += v31; /*0x10045608*/
v5 += sub_1003F7D0(a1: v3, a2: (int)v25, a3: &v6[v8 + v5]) + v8; /*0x10045614*/
if ( v5 >= v30
|| ((unsigned __int8)(v9 = v6[v5]) < 0x80u
? (v8 = 1)
: (v8 = 2, v9 = (v6[v5 + 1] & 0x7F) + (((v9 & 0x7F) + 1) << 7)),
v31 = v9,
(unsigned int)(v26 + v9) >= *(_DWORD *)(a1 + 3144)) )
{
v4 = v29; /*0x10045659*/
v3 = v28; /*0x1004565d*/
break; /*0x1004565d*/
}
v4 = v29; /*0x100455e6*/
v3 = v28; /*0x100455ea*/
}
}
v10 = (_DWORD *)(a1 + 3100); /*0x10045661*/
v11 = *(_DWORD **)(a1 + 3104); /*0x10045665*/
v12 = v8 + v5; /*0x10045668*/
if ( v11 != nullptr ) /*0x1004566c*/
*(_DWORD *)(a1 + 3104) = v11[8]; /*0x10045671*/
if ( v12 < v30 ) /*0x10045678*/
{
*v11 = v26 + v31; /*0x1004569d*/
v11[5] = v6; /*0x1004569f*/
v11[6] = v12; /*0x100456a2*/
v11[7] = v3; /*0x100456a5*/
sub_1003FAB0(a1: v11, a2: (int)v25); /*0x100456a8*/
v10 = (_DWORD *)(a1 + 3100); /*0x100456ad*/
}
else
{
*v11 = *v4; /*0x1004567c*/
v11[5] = v6; /*0x1004567e*/
v11[6] = v12; /*0x10045681*/
v11[7] = v3; /*0x10045684*/
v11[1] = 255; /*0x10045687*/
}
sub_1003F550(result: v10, a2: v11); /*0x100456b6*/
v4 = v29; /*0x100456bb*/
v3 = v28; /*0x100456bf*/
result = (_DWORD *)a1; /*0x100456c3*/
v2 = a1 + 3100; /*0x100456c7*/
}
++v3; /*0x100456cb*/
v4 += 18; /*0x100456cc*/
v28 = v3; /*0x100456d2*/
v29 = v4; /*0x100456d6*/
}
while ( v3 < 5 );
if ( result[141] != 0 ) /*0x100456e8*/
{
v13 = *(_DWORD *)(v2 + 44); /*0x100456ee*/
if ( result[158] > v13 ) /*0x100456f7*/
{
v14 = (unsigned __int8 *)result[147]; /*0x100456fd*/
v15 = *v14; /*0x10045705*/
v16 = 0; /*0x10045707*/
v27 = 0; /*0x1004570b*/
if ( (unsigned __int8)v15 < 0x80u ) /*0x1004570f*/
{
v17 = 1; /*0x1004572c*/
}
else
{
v17 = 2; /*0x1004571d*/
v15 = (v14[1] & 0x7F) + (((v15 & 0x7F) + 1) << 7); /*0x10045725*/
}
if ( v15 < v13 ) /*0x10045733*/
{
while ( 1 ) /*0x10045744*/
{
v18 = v15 + v27; /*0x10045744*/
v19 = v17 + v16; /*0x10045746*/
v20 = v14[v19]; /*0x10045748*/
v27 = v18; /*0x1004574d*/
if ( v20 == 0 ) /*0x10045751*/
break; /*0x10045751*/
if ( v20 == 0xFF ) /*0x10045755*/
{
if ( v14[v19 + 1] != 0xF0 ) /*0x1004576f*/
goto LABEL_36; /*0x1004576f*/
v21 = v14[v19 + 2] + 3; /*0x10045776*/
}
else
{
v21 = (v14[v19 + 1] & 0x80 | 0x100u) >> 7; /*0x10045766*/
}
LABEL_40:
v16 = v21 + v19; /*0x100457ab*/
v15 = v14[v16]; /*0x100457af*/
if ( (unsigned __int8)v15 < 0x80u ) /*0x100457b4*/
{
v17 = 1; /*0x100457d2*/
}
else
{
v17 = 2; /*0x100457c3*/
v15 = (v14[v16 + 1] & 0x7F) + (((v15 & 0x7F) + 1) << 7); /*0x100457cb*/
}
if ( v15 + v27 >= *(_DWORD *)(a1 + 3144) ) /*0x100457e4*/
goto LABEL_44; /*0x100457e4*/
}
if ( (v14[v19 + 1] & 0x30) == 0x30 ) /*0x10045785*/
{
v21 = 3; /*0x10045791*/
if ( v14[v19 + 1] == 55 ) /*0x10045796*/
{
v22 = v14[v19 + 2]; /*0x10045798*/
if ( v22 < 0x80u ) /*0x1004579f*/
*(_BYTE *)(a1 + 9116) = v22; /*0x100457a5*/
}
goto LABEL_40; /*0x100457a5*/
}
LABEL_36:
v21 = 2; /*0x10045787*/
goto LABEL_40; /*0x1004578c*/
}
LABEL_44:
v23 = v17 + v16; /*0x100457ea*/
v24 = *(_DWORD **)(a1 + 3104); /*0x100457f0*/
if ( v24 != nullptr ) /*0x100457f5*/
*(_DWORD *)(a1 + 3104) = v24[8]; /*0x100457fa*/
*v24 = v27 + v15; /*0x10045803*/
v24[5] = v14; /*0x10045807*/
v24[6] = v23; /*0x1004580a*/
v24[7] = 7; /*0x1004580d*/
sub_1003FF30(a1: v24, a2: (int)v25); /*0x10045814*/
return sub_1003F550(result: v25, a2: v24); /*0x10045826*/
}
}
return result; /*0x1004581d*/
}
