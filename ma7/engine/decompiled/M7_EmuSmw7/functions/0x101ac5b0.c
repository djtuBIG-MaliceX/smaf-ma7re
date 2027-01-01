// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101AC5B0
// address: 0x101ac5b0
// end: 0x101acc3f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101AC5B0(
unsigned __int8 a1,
char a2,
unsigned __int8 a3,
unsigned __int8 a4,
unsigned __int8 a5,
unsigned __int8 *a6,
char *a7,
...)
{
unsigned __int8 *v7; // eax
int v8; // ecx
int v9; // ebp
int v10; // ebx
int v11; // esi
int v12; // edi
int v13; // esi
int v14; // eax
int v15; // ebp
int v16; // edi
int v17; // eax
int v18; // eax
int v19; // eax
int v20; // ebp
int v21; // ebx
int v22; // ebx
unsigned __int8 *v23; // edi
unsigned __int8 *v24; // esi
unsigned __int8 *v26; // edi
unsigned __int8 *v27; // esi
unsigned __int8 *v28; // ebx
bool v29; // [esp+7h] [ebp-9h]
int v30; // [esp+8h] [ebp-8h]
int v31; // [esp+8h] [ebp-8h]
int v32; // [esp+Ch] [ebp-4h]
int v33; // [esp+Ch] [ebp-4h]
int v34; // [esp+1Ch] [ebp+Ch]
int v35; // [esp+1Ch] [ebp+Ch]
int v36; // [esp+1Ch] [ebp+Ch]
int v37; // [esp+1Ch] [ebp+Ch]
unsigned __int8 *v38; // [esp+1Ch] [ebp+Ch]

if ( a3 >= 0x3Du || a4 < 0x34u || a4 > 0x4Cu || a2 == 10 && (a5 > 0x78u || a5 == 0) ) /*0x101ac5ed*/
return -2; /*0x101acc35*/
v7 = a6; /*0x101ac5f3*/
v29 = *a6 != (unsigned __int8)*a7; /*0x101ac605*/
if ( a1 == 5 ) /*0x101ac60e*/
{
if ( a3 >= 0x37u ) /*0x101ac625*/
v8 = 30572; /*0x101ac633*/
else
v8 = dword_105AD330[a3]; /*0x101ac62a*/
}
else
{
v8 = dword_105AD318[a3]; /*0x101ac615*/
}
switch ( a2 ) /*0x101ac64c*/
{
case 0: /*0x101ac64c*/
LOWORD(v9) = 0; /*0x101ac667*/
LOWORD(v10) = 0; /*0x101ac669*/
v34 = v8 + 0x2000; /*0x101ac66d*/
v11 = v8 * dword_105AD368[a4] / (v8 + 0x2000); /*0x101ac671*/
LOWORD(v12) = v11; /*0x101ac673*/
goto LABEL_14; /*0x101ac673*/
case 1: /*0x101ac64c*/
v34 = v8 + 0x2000; /*0x101ac6a5*/
LOWORD(v9) = 0; /*0x101ac6a9*/
LOWORD(v10) = 0; /*0x101ac6ab*/
v12 = (dword_105AD368[a4] << 13) / (v8 + 0x2000); /*0x101ac6ad*/
v11 = -(__int16)v12; /*0x101ac6b2*/
LABEL_14:
v8 = ((0x2000 - v8) << 13) / v34; /*0x101ac675*/
v7 = a6; /*0x101ac686*/
break; /*0x101ac68a*/
case 2: /*0x101ac64c*/
if ( a4 < 0x40u ) /*0x101ac6b9*/
{
v9 = v8 * *((_DWORD *)&unk_105AD568 - a4) / 0x2000 + 0x2000; /*0x101ac720*/
v12 = ((v8 + 0x2000) << 13) / v9; /*0x101ac732*/
v11 = ((v8 - 0x2000) << 13) / v9; /*0x101ac740*/
v14 = (0x4000000 - v8 * *((_DWORD *)&unk_105AD568 - a4)) / v9; /*0x101ac74a*/
LOWORD(v9) = 0; /*0x101ac74c*/
LOWORD(v10) = 0; /*0x101ac74e*/
LOWORD(v8) = v14; /*0x101ac750*/
}
else
{
v13 = v8 * dword_105AD368[a4]; /*0x101ac6c5*/
LOWORD(v9) = 0; /*0x101ac6d7*/
v12 = (v13 + 0x4000000) / (v8 + 0x2000); /*0x101ac6d9*/
v11 = (v13 - 0x4000000) / (v8 + 0x2000); /*0x101ac6e4*/
LOWORD(v10) = 0; /*0x101ac6f3*/
v8 = ((0x2000 - v8) << 13) / (v8 + 0x2000); /*0x101ac6f5*/
}
v7 = a6; /*0x101ac6f7*/
break; /*0x101ac6fb*/
case 3: /*0x101ac64c*/
if ( a4 < 0x40u ) /*0x101ac761*/
{
v35 = *((_DWORD *)&unk_105AD568 - a4); /*0x101ac784*/
v32 = 0x2000; /*0x101ac788*/
}
else
{
v35 = 0x2000; /*0x101ac76a*/
v32 = dword_105AD368[a4]; /*0x101ac772*/
}
LOWORD(v9) = 0; /*0x101ac7ab*/
LOWORD(v10) = 0; /*0x101ac7ad*/
v12 = ((v8 + v32) << 13) / (v35 + v8); /*0x101ac7af*/
v11 = ((v8 - v32) << 13) / (v35 + v8); /*0x101ac7bb*/
v8 = ((v35 - v8) << 13) / (v35 + v8); /*0x101ac7cb*/
v7 = a6; /*0x101ac7cd*/
break; /*0x101ac7d1*/
case 4: /*0x101ac64c*/
case 17: /*0x101ac64c*/
v15 = v8 * v8; /*0x101ac7ef*/
v36 = 10 * v8 / a5; /*0x101ac802*/
v16 = v8 * v8 / 0x2000 + v36 + 0x2000; /*0x101ac806*/
v17 = v8 * dword_105AD368[a4]; /*0x101ac80f*/
v30 = v16; /*0x101ac818*/
if ( v8 > 256 ) /*0x101ac81c*/
{
v19 = v8 * (v17 >> 14) / v16; /*0x101ac847*/
if ( a2 == 4 ) /*0x101ac84e*/
{
LOWORD(v12) = 2 * v19; /*0x101ac850*/
LOWORD(v11) = 4 * v19; /*0x101ac852*/
}
else
{
LOWORD(v12) = 8 * v19; /*0x101ac857*/
LOWORD(v11) = 16 * v19; /*0x101ac85a*/
}
}
else
{
v18 = v8 * v17; /*0x101ac81e*/
if ( a2 == 4 ) /*0x101ac824*/
v12 = (v18 >> 13) / v16; /*0x101ac82c*/
else
v12 = (v18 >> 11) / v16; /*0x101ac839*/
LOWORD(v11) = 2 * v12; /*0x101ac82e*/
}
goto LABEL_33; /*0x101ac831*/
case 5: /*0x101ac64c*/
v15 = v8 * v8; /*0x101ac864*/
v36 = 10 * v8 / a5; /*0x101ac886*/
v30 = v8 * v8 / 0x2000 + v36 + 0x2000; /*0x101ac89e*/
v12 = (dword_105AD368[a4] << 13) / v30; /*0x101ac8a2*/
LOWORD(v11) = -2 * v12; /*0x101ac8a8*/
LABEL_33:
LOWORD(v10) = v12; /*0x101ac8aa*/
v8 = 2 * (0x4000000 - v15) / v30; /*0x101ac8c1*/
v7 = a6; /*0x101ac8d3*/
v9 = -((v15 - (v36 << 13) + 0x4000000) / v30); /*0x101ac8d7*/
break; /*0x101ac8d9*/
case 10: /*0x101ac64c*/
v20 = v8 * v8; /*0x101ac8e3*/
v8 = 10 * v8 / a5; /*0x101ac8f0*/
v37 = v8; /*0x101ac8f8*/
if ( a4 < 0x40u ) /*0x101ac8fc*/
{
v33 = v8 * *((_DWORD *)&unk_105AD568 - a4); /*0x101ac983*/
v22 = (v20 + v33) / 0x2000 + 0x2000; /*0x101ac9a3*/
v12 = (v20 + ((v8 + 0x2000) << 13)) / v22; /*0x101ac9b4*/
v11 = (2 * v20 - 0x8000000) / v22; /*0x101ac9c4*/
LOWORD(v8) = -(__int16)v11; /*0x101ac9d5*/
v10 = (v20 + ((0x2000 - v37) << 13)) / v22; /*0x101ac9d7*/
v9 = (v33 - v20 - 0x4000000) / ((v20 + v33) / 0x2000 + 0x2000); /*0x101ac9e9*/
}
else
{
v21 = v8 * dword_105AD368[a4]; /*0x101ac908*/
v31 = v20 / 0x2000 + v8 + 0x2000; /*0x101ac92a*/
v12 = (v21 + v20 + 0x4000000) / v31; /*0x101ac92e*/
v11 = (2 * v20 - 0x8000000) / v31; /*0x101ac93f*/
LOWORD(v8) = -(__int16)v11; /*0x101ac94f*/
v10 = (v20 - v21 + 0x4000000) / v31; /*0x101ac951*/
v9 = (((v37 - 0x2000) << 13) - v20) / v31; /*0x101ac966*/
}
v7 = a6; /*0x101ac968*/
break; /*0x101ac96c*/
case 11: /*0x101ac64c*/
v12 = dword_105AD368[a4]; /*0x101ac9f4*/
LOWORD(v9) = 0; /*0x101ac9fb*/
LOWORD(v8) = 0; /*0x101ac9fd*/
LOWORD(v10) = 0; /*0x101ac9ff*/
LOWORD(v11) = 0; /*0x101aca01*/
break; /*0x101aca03*/
default:
LOWORD(v9) = 0; /*0x101aca05*/
LOWORD(v8) = 0; /*0x101aca07*/
LOWORD(v10) = 0; /*0x101aca09*/
LOWORD(v11) = 0; /*0x101aca0b*/
LOWORD(v12) = 0; /*0x101aca0d*/
break; /*0x101aca0d*/
}
if ( a1 > 1u ) /*0x101aca16*/
{
if ( a1 == 2 ) /*0x101acaeb*/
{
word_10A1A646[*v7] = v12; /*0x101acaf4*/
v26 = v7 + 1; /*0x101acb00*/
word_10A1A646[v7[1]] = v11; /*0x101acb03*/
v27 = v7 + 2; /*0x101acb0f*/
word_10A1A646[v7[2]] = v10; /*0x101acb12*/
v28 = v7 + 3; /*0x101acb1e*/
word_10A1A646[v7[3]] = v8; /*0x101acb21*/
v38 = v7 + 4; /*0x101acb2c*/
word_10A1A646[v7[4]] = v9; /*0x101acb36*/
sub_101A3D90(a1: 1u, a2: v7); /*0x101acb3e*/
sub_101A3D90(a1: 1u, a2: v26); /*0x101acb46*/
sub_101A3D90(a1: 1u, a2: v27); /*0x101acb4e*/
sub_101A3D90(a1: 1u, a2: v28); /*0x101acb56*/
sub_101A3D90(a1: 1u, a2: v38); /*0x101acb62*/
if ( v29 ) /*0x101acb70*/
{
word_10A1A646[(unsigned __int8)*a7] = word_10A1A646[*a6]; /*0x101acb8c*/
word_10A1A646[(unsigned __int8)a7[1]] = word_10A1A646[*v26]; /*0x101acba3*/
word_10A1A646[(unsigned __int8)a7[2]] = word_10A1A646[*v27]; /*0x101acbbd*/
word_10A1A646[(unsigned __int8)a7[3]] = word_10A1A646[*v28]; /*0x101acbda*/
word_10A1A646[(unsigned __int8)a7[4]] = word_10A1A646[*v38]; /*0x101acbfb*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)a7); /*0x101acc03*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)a7 + 1); /*0x101acc0b*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)a7 + 2); /*0x101acc13*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)a7 + 3); /*0x101acc1b*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)a7 + 4); /*0x101acc23*/
}
}
}
else
{
if ( a1 == 1 ) /*0x101aca1c*/
LOWORD(v8) = 4 * v8; /*0x101aca1e*/
word_10A1A646[*v7] = v12; /*0x101aca24*/
v23 = v7 + 1; /*0x101aca30*/
word_10A1A646[v7[1]] = v11; /*0x101aca33*/
v24 = v7 + 2; /*0x101aca3f*/
word_10A1A646[v7[2]] = v8; /*0x101aca45*/
sub_101A3D90(a1: 1u, a2: v7); /*0x101aca4d*/
sub_101A3D90(a1: 1u, a2: v23); /*0x101aca55*/
sub_101A3D90(a1: 1u, a2: v24); /*0x101aca5d*/
if ( v29 ) /*0x101aca6b*/
{
word_10A1A646[(unsigned __int8)*a7] = word_10A1A646[*a6]; /*0x101aca87*/
word_10A1A646[(unsigned __int8)a7[1]] = word_10A1A646[*v23]; /*0x101acaa1*/
word_10A1A646[(unsigned __int8)a7[2]] = word_10A1A646[*v24]; /*0x101acabe*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)a7); /*0x101acac6*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)a7 + 1); /*0x101acace*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)a7 + 2); /*0x101acad6*/
return 0; /*0x101acae7*/
}
}
return 0; /*0x101acae3*/
}
