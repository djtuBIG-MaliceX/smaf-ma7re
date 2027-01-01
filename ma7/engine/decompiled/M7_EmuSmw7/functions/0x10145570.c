// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10145570
// address: 0x10145570
// end: 0x10145bff
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10145570(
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

if ( a3 >= 0x3Du || a4 < 0x34u || a4 > 0x4Cu || a2 == 10 && (a5 > 0x78u || a5 == 0) ) /*0x101455ad*/
return -2; /*0x10145bf5*/
v7 = a6; /*0x101455b3*/
v29 = *a6 != (unsigned __int8)*a7; /*0x101455c5*/
if ( a1 == 5 ) /*0x101455ce*/
{
if ( a3 >= 0x37u ) /*0x101455e5*/
v8 = 30572; /*0x101455f3*/
else
v8 = dword_104E0768[a3]; /*0x101455ea*/
}
else
{
v8 = dword_104E0750[a3]; /*0x101455d5*/
}
switch ( a2 ) /*0x1014560c*/
{
case 0: /*0x1014560c*/
LOWORD(v9) = 0; /*0x10145627*/
LOWORD(v10) = 0; /*0x10145629*/
v34 = v8 + 0x2000; /*0x1014562d*/
v11 = v8 * dword_104E07A0[a4] / (v8 + 0x2000); /*0x10145631*/
LOWORD(v12) = v11; /*0x10145633*/
goto LABEL_14; /*0x10145633*/
case 1: /*0x1014560c*/
v34 = v8 + 0x2000; /*0x10145665*/
LOWORD(v9) = 0; /*0x10145669*/
LOWORD(v10) = 0; /*0x1014566b*/
v12 = (dword_104E07A0[a4] << 13) / (v8 + 0x2000); /*0x1014566d*/
v11 = -(__int16)v12; /*0x10145672*/
LABEL_14:
v8 = ((0x2000 - v8) << 13) / v34; /*0x10145635*/
v7 = a6; /*0x10145646*/
break; /*0x1014564a*/
case 2: /*0x1014560c*/
if ( a4 < 0x40u ) /*0x10145679*/
{
v9 = v8 * *((_DWORD *)&unk_104E09A0 - a4) / 0x2000 + 0x2000; /*0x101456e0*/
v12 = ((v8 + 0x2000) << 13) / v9; /*0x101456f2*/
v11 = ((v8 - 0x2000) << 13) / v9; /*0x10145700*/
v14 = (0x4000000 - v8 * *((_DWORD *)&unk_104E09A0 - a4)) / v9; /*0x1014570a*/
LOWORD(v9) = 0; /*0x1014570c*/
LOWORD(v10) = 0; /*0x1014570e*/
LOWORD(v8) = v14; /*0x10145710*/
}
else
{
v13 = v8 * dword_104E07A0[a4]; /*0x10145685*/
LOWORD(v9) = 0; /*0x10145697*/
v12 = (v13 + 0x4000000) / (v8 + 0x2000); /*0x10145699*/
v11 = (v13 - 0x4000000) / (v8 + 0x2000); /*0x101456a4*/
LOWORD(v10) = 0; /*0x101456b3*/
v8 = ((0x2000 - v8) << 13) / (v8 + 0x2000); /*0x101456b5*/
}
v7 = a6; /*0x101456b7*/
break; /*0x101456bb*/
case 3: /*0x1014560c*/
if ( a4 < 0x40u ) /*0x10145721*/
{
v35 = *((_DWORD *)&unk_104E09A0 - a4); /*0x10145744*/
v32 = 0x2000; /*0x10145748*/
}
else
{
v35 = 0x2000; /*0x1014572a*/
v32 = dword_104E07A0[a4]; /*0x10145732*/
}
LOWORD(v9) = 0; /*0x1014576b*/
LOWORD(v10) = 0; /*0x1014576d*/
v12 = ((v8 + v32) << 13) / (v35 + v8); /*0x1014576f*/
v11 = ((v8 - v32) << 13) / (v35 + v8); /*0x1014577b*/
v8 = ((v35 - v8) << 13) / (v35 + v8); /*0x1014578b*/
v7 = a6; /*0x1014578d*/
break; /*0x10145791*/
case 4: /*0x1014560c*/
case 17: /*0x1014560c*/
v15 = v8 * v8; /*0x101457af*/
v36 = 10 * v8 / a5; /*0x101457c2*/
v16 = v8 * v8 / 0x2000 + v36 + 0x2000; /*0x101457c6*/
v17 = v8 * dword_104E07A0[a4]; /*0x101457cf*/
v30 = v16; /*0x101457d8*/
if ( v8 > 256 ) /*0x101457dc*/
{
v19 = v8 * (v17 >> 14) / v16; /*0x10145807*/
if ( a2 == 4 ) /*0x1014580e*/
{
LOWORD(v12) = 2 * v19; /*0x10145810*/
LOWORD(v11) = 4 * v19; /*0x10145812*/
}
else
{
LOWORD(v12) = 8 * v19; /*0x10145817*/
LOWORD(v11) = 16 * v19; /*0x1014581a*/
}
}
else
{
v18 = v8 * v17; /*0x101457de*/
if ( a2 == 4 ) /*0x101457e4*/
v12 = (v18 >> 13) / v16; /*0x101457ec*/
else
v12 = (v18 >> 11) / v16; /*0x101457f9*/
LOWORD(v11) = 2 * v12; /*0x101457ee*/
}
goto LABEL_33; /*0x101457f1*/
case 5: /*0x1014560c*/
v15 = v8 * v8; /*0x10145824*/
v36 = 10 * v8 / a5; /*0x10145846*/
v30 = v8 * v8 / 0x2000 + v36 + 0x2000; /*0x1014585e*/
v12 = (dword_104E07A0[a4] << 13) / v30; /*0x10145862*/
LOWORD(v11) = -2 * v12; /*0x10145868*/
LABEL_33:
LOWORD(v10) = v12; /*0x1014586a*/
v8 = 2 * (0x4000000 - v15) / v30; /*0x10145881*/
v7 = a6; /*0x10145893*/
v9 = -((v15 - (v36 << 13) + 0x4000000) / v30); /*0x10145897*/
break; /*0x10145899*/
case 10: /*0x1014560c*/
v20 = v8 * v8; /*0x101458a3*/
v8 = 10 * v8 / a5; /*0x101458b0*/
v37 = v8; /*0x101458b8*/
if ( a4 < 0x40u ) /*0x101458bc*/
{
v33 = v8 * *((_DWORD *)&unk_104E09A0 - a4); /*0x10145943*/
v22 = (v20 + v33) / 0x2000 + 0x2000; /*0x10145963*/
v12 = (v20 + ((v8 + 0x2000) << 13)) / v22; /*0x10145974*/
v11 = (2 * v20 - 0x8000000) / v22; /*0x10145984*/
LOWORD(v8) = -(__int16)v11; /*0x10145995*/
v10 = (v20 + ((0x2000 - v37) << 13)) / v22; /*0x10145997*/
v9 = (v33 - v20 - 0x4000000) / ((v20 + v33) / 0x2000 + 0x2000); /*0x101459a9*/
}
else
{
v21 = v8 * dword_104E07A0[a4]; /*0x101458c8*/
v31 = v20 / 0x2000 + v8 + 0x2000; /*0x101458ea*/
v12 = (v21 + v20 + 0x4000000) / v31; /*0x101458ee*/
v11 = (2 * v20 - 0x8000000) / v31; /*0x101458ff*/
LOWORD(v8) = -(__int16)v11; /*0x1014590f*/
v10 = (v20 - v21 + 0x4000000) / v31; /*0x10145911*/
v9 = (((v37 - 0x2000) << 13) - v20) / v31; /*0x10145926*/
}
v7 = a6; /*0x10145928*/
break; /*0x1014592c*/
case 11: /*0x1014560c*/
v12 = dword_104E07A0[a4]; /*0x101459b4*/
LOWORD(v9) = 0; /*0x101459bb*/
LOWORD(v8) = 0; /*0x101459bd*/
LOWORD(v10) = 0; /*0x101459bf*/
LOWORD(v11) = 0; /*0x101459c1*/
break; /*0x101459c3*/
default:
LOWORD(v9) = 0; /*0x101459c5*/
LOWORD(v8) = 0; /*0x101459c7*/
LOWORD(v10) = 0; /*0x101459c9*/
LOWORD(v11) = 0; /*0x101459cb*/
LOWORD(v12) = 0; /*0x101459cd*/
break; /*0x101459cd*/
}
if ( a1 > 1u ) /*0x101459d6*/
{
if ( a1 == 2 ) /*0x10145aab*/
{
word_109DA3DE[*v7] = v12; /*0x10145ab4*/
v26 = v7 + 1; /*0x10145ac0*/
word_109DA3DE[v7[1]] = v11; /*0x10145ac3*/
v27 = v7 + 2; /*0x10145acf*/
word_109DA3DE[v7[2]] = v10; /*0x10145ad2*/
v28 = v7 + 3; /*0x10145ade*/
word_109DA3DE[v7[3]] = v8; /*0x10145ae1*/
v38 = v7 + 4; /*0x10145aec*/
word_109DA3DE[v7[4]] = v9; /*0x10145af6*/
sub_1013CAF0(a1: 1u, a2: v7); /*0x10145afe*/
sub_1013CAF0(a1: 1u, a2: v26); /*0x10145b06*/
sub_1013CAF0(a1: 1u, a2: v27); /*0x10145b0e*/
sub_1013CAF0(a1: 1u, a2: v28); /*0x10145b16*/
sub_1013CAF0(a1: 1u, a2: v38); /*0x10145b22*/
if ( v29 ) /*0x10145b30*/
{
word_109DA3DE[(unsigned __int8)*a7] = word_109DA3DE[*a6]; /*0x10145b4c*/
word_109DA3DE[(unsigned __int8)a7[1]] = word_109DA3DE[*v26]; /*0x10145b63*/
word_109DA3DE[(unsigned __int8)a7[2]] = word_109DA3DE[*v27]; /*0x10145b7d*/
word_109DA3DE[(unsigned __int8)a7[3]] = word_109DA3DE[*v28]; /*0x10145b9a*/
word_109DA3DE[(unsigned __int8)a7[4]] = word_109DA3DE[*v38]; /*0x10145bbb*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)a7); /*0x10145bc3*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)a7 + 1); /*0x10145bcb*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)a7 + 2); /*0x10145bd3*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)a7 + 3); /*0x10145bdb*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)a7 + 4); /*0x10145be3*/
}
}
}
else
{
if ( a1 == 1 ) /*0x101459dc*/
LOWORD(v8) = 4 * v8; /*0x101459de*/
word_109DA3DE[*v7] = v12; /*0x101459e4*/
v23 = v7 + 1; /*0x101459f0*/
word_109DA3DE[v7[1]] = v11; /*0x101459f3*/
v24 = v7 + 2; /*0x101459ff*/
word_109DA3DE[v7[2]] = v8; /*0x10145a05*/
sub_1013CAF0(a1: 1u, a2: v7); /*0x10145a0d*/
sub_1013CAF0(a1: 1u, a2: v23); /*0x10145a15*/
sub_1013CAF0(a1: 1u, a2: v24); /*0x10145a1d*/
if ( v29 ) /*0x10145a2b*/
{
word_109DA3DE[(unsigned __int8)*a7] = word_109DA3DE[*a6]; /*0x10145a47*/
word_109DA3DE[(unsigned __int8)a7[1]] = word_109DA3DE[*v23]; /*0x10145a61*/
word_109DA3DE[(unsigned __int8)a7[2]] = word_109DA3DE[*v24]; /*0x10145a7e*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)a7); /*0x10145a86*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)a7 + 1); /*0x10145a8e*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)a7 + 2); /*0x10145a96*/
return 0; /*0x10145aa7*/
}
}
return 0; /*0x10145aa3*/
}
