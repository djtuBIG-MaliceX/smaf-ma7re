// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100145D0
// address: 0x100145d0
// end: 0x10014b7d
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100145D0(unsigned int a1, unsigned int a2)
{
int v2; // esi
int v3; // eax
unsigned int v4; // ecx
int v5; // ebx
int v6; // edx
int v7; // edi
int v8; // edi
int v9; // eax
int *v10; // edx
void (__cdecl *v11)(int, int, int); // eax
void (__cdecl *v12)(unsigned int *); // ecx
void (__cdecl *v13)(); // eax
int v14; // eax
void (__cdecl *v15)(int, int, int); // eax
void (__cdecl *v16)(unsigned int, int, int); // eax
int v17; // edi
int v18; // eax
int *v19; // edx
void (__cdecl *v20)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // esi
int v21; // [esp+10h] [ebp-20h]
unsigned int v22; // [esp+14h] [ebp-1Ch] BYREF
int v23; // [esp+18h] [ebp-18h]
_DWORD v24[5]; // [esp+1Ch] [ebp-14h] BYREF
int v25; // [esp+34h] [ebp+4h]

v2 = 0; /*0x100145da*/
if ( a1 != 0 ) /*0x100145df*/
{
if ( a1 < 0x100 || a1 > 0x103 ) /*0x100145f9*/
{
if ( a1 < 0x200 || a1 > 0x203 ) /*0x10014610*/
{
if ( a1 == 768 ) /*0x1001461f*/
{
v3 = 4; /*0x10014621*/
}
else if ( a1 < 0x400 || a1 > 0x401 ) /*0x10014636*/
{
if ( a1 < 0x600 || a1 > 0x603 ) /*0x1001464d*/
{
if ( a1 == 1792 ) /*0x1001465c*/
{
v3 = 8; /*0x1001465e*/
}
else
{
if ( a1 != 2048 ) /*0x1001466b*/
return; /*0x1001466b*/
v3 = 9; /*0x10014671*/
}
}
else
{
v3 = 7; /*0x1001464f*/
}
}
else
{
v3 = 5; /*0x10014638*/
}
}
else
{
v3 = 3; /*0x10014612*/
}
}
else
{
v3 = 2; /*0x100145fb*/
}
}
else
{
v3 = 1; /*0x100145e1*/
}
v4 = (a1 & 0xF) + 1; /*0x10014679*/
if ( v4 > 4 ) /*0x1001467d*/
return; /*0x1001467d*/
v5 = dword_10767168[4 * v3 + v3 + v4]; /*0x1001468f*/
if ( a2 > 0xF ) /*0x10014696*/
{
switch ( a2 ) /*0x100146bb*/
{
case 0x11u: /*0x100146bb*/
v7 = 0; /*0x100146f1*/
v6 = 4; /*0x100146f3*/
v23 = 0; /*0x100146f8*/
goto LABEL_34; /*0x100146fc*/
case 0x77u: /*0x100146bb*/
v7 = 1; /*0x10014718*/
goto LABEL_33; /*0x10014718*/
case 0x78u: /*0x100146bb*/
case 0x7Fu: /*0x100146bb*/
v7 = 0; /*0x100146d3*/
LABEL_33:
v6 = 2; /*0x1001471d*/
v23 = -1; /*0x10014722*/
goto LABEL_34; /*0x10014722*/
case 0x7Au: /*0x100146bb*/
v7 = 0; /*0x100146d7*/
v6 = 8; /*0x100146d9*/
v23 = 0; /*0x100146de*/
goto LABEL_34; /*0x100146e2*/
case 0x7Bu: /*0x100146bb*/
v7 = 0; /*0x100146e4*/
v6 = 5; /*0x100146e6*/
v23 = 0; /*0x100146eb*/
goto LABEL_34; /*0x100146ef*/
case 0x7Cu: /*0x100146bb*/
v7 = 0; /*0x1001470b*/
v6 = 7; /*0x1001470d*/
v23 = 0; /*0x10014712*/
goto LABEL_34; /*0x10014716*/
case 0x7Du: /*0x100146bb*/
v7 = 0; /*0x100146fe*/
v6 = 6; /*0x10014700*/
v23 = 0; /*0x10014705*/
goto LABEL_34; /*0x10014709*/
case 0x7Eu: /*0x100146bb*/
v6 = 1; /*0x100146c2*/
v7 = 0; /*0x100146c7*/
v23 = -2; /*0x100146c9*/
goto LABEL_34; /*0x100146d1*/
default:
if ( (a2 & 0xFFFF0000) != 0x10000 ) /*0x10014a8a*/
return; /*0x10014a8a*/
v17 = 0; /*0x10014a90*/
v18 = 2; /*0x10014a92*/
v19 = dword_10767258; /*0x10014a97*/
break; /*0x10014a97*/
}
while ( 1 ) /*0x10014aa0*/
{
if ( v17 == 0 ) /*0x10014aa2*/
{
if ( *(v19 - 1) == v5 && *v19 == v4 ) /*0x10014aab*/
{
v2 = v18 - 2; /*0x10014aad*/
}
else if ( v19[10] == v5 && v19[11] == v4 ) /*0x10014aba*/
{
v2 = v18 - 1; /*0x10014abc*/
}
else if ( v19[21] == v5 && v19[22] == v4 ) /*0x10014ac9*/
{
v2 = v18; /*0x10014acb*/
}
else if ( v19[32] == v5 && v19[33] == v4 ) /*0x10014add*/
{
v2 = v18 + 1; /*0x10014adf*/
}
else
{
if ( v19[43] != v5 || v19[44] != v4 ) /*0x10014af2*/
goto LABEL_138; /*0x10014af2*/
v2 = v18 + 2; /*0x10014af4*/
}
v17 = 1; /*0x10014af7*/
}
LABEL_138:
v18 += 5; /*0x10014afc*/
v19 += 55; /*0x10014b02*/
if ( (unsigned int)(v18 - 2) > 9 ) /*0x10014b0b*/
{
if ( v17 == 1 ) /*0x10014b10*/
{
sub_10023610(a1: dword_102957B8[4 * v5 + v5 + v4], a2: 256, a3: (unsigned __int16)a2, a4: (int)v24); /*0x10014b33*/
v20 = (void (__cdecl *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*(&off_1076727C + 11 * v2); /*0x10014b3b*/
if ( v20 != nullptr ) /*0x10014b5a*/
v20(a1: v24[0], a2: v24[2], a3: v24[3], a4: v24[4], a5: v24[1]); /*0x10014b70*/
}
return; /*0x10014b70*/
}
}
}
v6 = 3; /*0x10014698*/
v7 = a2; /*0x1001469d*/
v23 = a2; /*0x1001469f*/
LABEL_34:
v21 = v6; /*0x10014730*/
v25 = v7; /*0x10014734*/
switch ( v5 ) /*0x10014745*/
{
case 1: /*0x10014745*/
case 4: /*0x10014745*/
case 5: /*0x10014745*/
case 6: /*0x10014745*/
case 7: /*0x10014745*/
case 8: /*0x10014745*/
case 12: /*0x10014745*/
case 13: /*0x10014745*/
case 14: /*0x10014745*/
case 15: /*0x10014745*/
case 16: /*0x10014745*/
v8 = 0; /*0x1001474c*/
v9 = 2; /*0x1001474e*/
v10 = dword_10767258; /*0x10014753*/
while ( 1 ) /*0x10014758*/
{
if ( v8 == 0 ) /*0x1001475a*/
{
if ( *(v10 - 1) == v5 && *v10 == v4 ) /*0x10014763*/
{
v2 = v9 - 2; /*0x10014765*/
}
else if ( v10[10] == v5 && v10[11] == v4 ) /*0x10014772*/
{
v2 = v9 - 1; /*0x10014774*/
}
else if ( v10[21] == v5 && v10[22] == v4 ) /*0x10014781*/
{
v2 = v9; /*0x10014783*/
}
else if ( v10[32] == v5 && v10[33] == v4 ) /*0x10014795*/
{
v2 = v9 + 1; /*0x10014797*/
}
else
{
if ( v10[43] != v5 || v10[44] != v4 ) /*0x100147aa*/
goto LABEL_53; /*0x100147aa*/
v2 = v9 + 2; /*0x100147ac*/
}
v8 = 1; /*0x100147af*/
}
LABEL_53:
v9 += 5; /*0x100147b4*/
v10 += 55; /*0x100147ba*/
if ( (unsigned int)(v9 - 2) > 9 ) /*0x100147c3*/
{
if ( a2 == 127 ) /*0x100147cc*/
{
dword_1076725C[11 * v2] = 3; /*0x100147d6*/
if ( v5 == 1 || v5 == 15 ) /*0x100147e5*/
sub_1000BDD0(); /*0x100147e7*/
goto LABEL_64; /*0x100147ec*/
}
if ( a2 == 126 ) /*0x100147f1*/
{
if ( v5 == 1 || v5 == 15 ) /*0x100147fb*/
{
sub_1000BDD0(); /*0x100147fd*/
sub_1000BCE0(a1: 0); /*0x10014804*/
sub_1000BD60(); /*0x10014809*/
}
LABEL_64:
if ( v8 == 1 ) /*0x1001482b*/
{
v11 = (void (__cdecl *)(int, int, int))*(&off_10767264 + 11 * v2); /*0x10014836*/
if ( v11 != nullptr ) /*0x1001483e*/
v11(a1: v2, a2: v21, a3: v25); /*0x1001484f*/
}
}
else if ( a2 != 124 || dword_10767274[11 * v2] != 0 ) /*0x10014822*/
{
goto LABEL_64; /*0x10014822*/
}
return; /*0x1001485b*/
}
}
case 2: /*0x10014745*/
v22 = v4 - 1; /*0x10014862*/
if ( a2 == 127 ) /*0x10014866*/
dword_10767414[8 * v4] = 2; /*0x1001486d*/
v12 = (void (__cdecl *)(unsigned int *))*(&off_10767418 + 8 * v4); /*0x1001487a*/
if ( v12 != nullptr ) /*0x10014882*/
v12(a1: &v22); /*0x1001488d*/
return; /*0x10014899*/
case 3: /*0x10014745*/
if ( a2 == 127 ) /*0x1001489d*/
dword_107674B4[7 * v4] = 3; /*0x100148a4*/
v13 = (void (__cdecl *)())*(&off_107674B8 + 7 * v4); /*0x100148b3*/
goto LABEL_79; /*0x100148b9*/
case 9: /*0x10014745*/
if ( a2 == 127 ) /*0x100148be*/
{
dword_107674EC[9 * v4] = 3; /*0x100148c3*/
}
else if ( a2 == 124 && dword_10767500[9 * v4] == 0 ) /*0x100148e1*/
{
return; /*0x100148e1*/
}
v13 = (void (__cdecl *)())*(&funcs_100148FC + 9 * v4); /*0x100148ea*/
LABEL_79:
if ( v13 != nullptr ) /*0x100148f3*/
v13(); /*0x100148fc*/
return; /*0x10014908*/
case 10: /*0x10014745*/
case 11: /*0x10014745*/
case 17: /*0x10014745*/
case 21: /*0x10014745*/
v14 = 0; /*0x10014909*/
if ( dword_1076752C[0] == v5 && dword_10767530[0] == v4 ) /*0x10014919*/
{
v2 = 0; /*0x1001491b*/
LABEL_99:
v14 = 1; /*0x10014990*/
goto LABEL_100; /*0x10014990*/
}
if ( dword_10767558 == v5 && dword_1076755C == v4 ) /*0x1001492d*/
{
v2 = 1; /*0x1001492f*/
goto LABEL_99; /*0x10014934*/
}
if ( dword_10767584 == v5 && dword_10767588 == v4 ) /*0x10014944*/
{
v2 = 2; /*0x10014946*/
goto LABEL_99; /*0x1001494b*/
}
if ( dword_107675B0 == v5 && dword_107675B4 == v4 ) /*0x1001495b*/
{
v2 = 3; /*0x1001495d*/
goto LABEL_99; /*0x10014962*/
}
if ( dword_107675DC == v5 && dword_107675E0 == v4 ) /*0x10014972*/
{
v2 = 4; /*0x10014974*/
goto LABEL_99; /*0x10014979*/
}
if ( dword_10767608 == v5 && dword_1076760C == v4 ) /*0x10014989*/
{
v2 = 5; /*0x1001498b*/
goto LABEL_99; /*0x1001498b*/
}
LABEL_100:
if ( a2 == 127 || a2 == 120 || a2 == 119 ) /*0x100149a2*/
{
dword_10767534[11 * v2] = 3; /*0x100149c3*/
}
else if ( a2 == 124 && dword_10767550[11 * v2] == 0 ) /*0x100149b6*/
{
return; /*0x100149b6*/
}
if ( v14 == 1 ) /*0x100149d0*/
{
v15 = (void (__cdecl *)(int, int, int))*(&off_10767538 + 11 * v2); /*0x100149db*/
if ( v15 != nullptr ) /*0x100149e3*/
v15(a1: v2, a2: v6, a3: v7); /*0x100149ec*/
}
break; /*0x100149f8*/
case 18: /*0x10014745*/
if ( a2 == 127 ) /*0x100149fc*/
{
dword_1076763C[12 * v4] = 3; /*0x10014a04*/
}
else if ( a2 == 124 && dword_1076765C[12 * v4] == 0 ) /*0x10014a23*/
{
return; /*0x10014a23*/
}
v16 = (void (__cdecl *)(unsigned int, int, int))*(&off_10767640 + 12 * v4); /*0x10014a2f*/
if ( v16 != nullptr ) /*0x10014a37*/
v16(a1: v4 - 1, a2: v6, a3: v7); /*0x10014a41*/
return; /*0x10014a4d*/
case 19: /*0x10014745*/
if ( a2 == 127 ) /*0x10014a51*/
dword_107676CC[83 * v4] = 3; /*0x10014a5d*/
return; /*0x10014a6e*/
case 20: /*0x10014745*/
v13 = (void (__cdecl *)())*(&off_10767968 + 9 * v4); /*0x10014a72*/
goto LABEL_79; /*0x10014a79*/
default:
return;
}
}
