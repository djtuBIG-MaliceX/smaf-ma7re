// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BC6F0
// address: 0x101bc6f0
// end: 0x101bcc9d
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_101BC6F0(unsigned int a1, unsigned int a2)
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

v2 = 0; /*0x101bc6fa*/
if ( a1 != 0 ) /*0x101bc6ff*/
{
if ( a1 < 0x100 || a1 > 0x103 ) /*0x101bc719*/
{
if ( a1 < 0x200 || a1 > 0x203 ) /*0x101bc730*/
{
if ( a1 == 768 ) /*0x101bc73f*/
{
v3 = 4; /*0x101bc741*/
}
else if ( a1 < 0x400 || a1 > 0x401 ) /*0x101bc756*/
{
if ( a1 < 0x600 || a1 > 0x603 ) /*0x101bc76d*/
{
if ( a1 == 1792 ) /*0x101bc77c*/
{
v3 = 8; /*0x101bc77e*/
}
else
{
if ( a1 != 2048 ) /*0x101bc78b*/
return; /*0x101bc78b*/
v3 = 9; /*0x101bc791*/
}
}
else
{
v3 = 7; /*0x101bc76f*/
}
}
else
{
v3 = 5; /*0x101bc758*/
}
}
else
{
v3 = 3; /*0x101bc732*/
}
}
else
{
v3 = 2; /*0x101bc71b*/
}
}
else
{
v3 = 1; /*0x101bc701*/
}
v4 = (a1 & 0xF) + 1; /*0x101bc799*/
if ( v4 > 4 ) /*0x101bc79d*/
return; /*0x101bc79d*/
v5 = dword_10787CC8[4 * v3 + v3 + v4]; /*0x101bc7af*/
if ( a2 > 0xF ) /*0x101bc7b6*/
{
switch ( a2 ) /*0x101bc7db*/
{
case 0x11u: /*0x101bc7db*/
v7 = 0; /*0x101bc811*/
v6 = 4; /*0x101bc813*/
v23 = 0; /*0x101bc818*/
goto LABEL_34; /*0x101bc81c*/
case 0x77u: /*0x101bc7db*/
v7 = 1; /*0x101bc838*/
goto LABEL_33; /*0x101bc838*/
case 0x78u: /*0x101bc7db*/
case 0x7Fu: /*0x101bc7db*/
v7 = 0; /*0x101bc7f3*/
LABEL_33:
v6 = 2; /*0x101bc83d*/
v23 = -1; /*0x101bc842*/
goto LABEL_34; /*0x101bc842*/
case 0x7Au: /*0x101bc7db*/
v7 = 0; /*0x101bc7f7*/
v6 = 8; /*0x101bc7f9*/
v23 = 0; /*0x101bc7fe*/
goto LABEL_34; /*0x101bc802*/
case 0x7Bu: /*0x101bc7db*/
v7 = 0; /*0x101bc804*/
v6 = 5; /*0x101bc806*/
v23 = 0; /*0x101bc80b*/
goto LABEL_34; /*0x101bc80f*/
case 0x7Cu: /*0x101bc7db*/
v7 = 0; /*0x101bc82b*/
v6 = 7; /*0x101bc82d*/
v23 = 0; /*0x101bc832*/
goto LABEL_34; /*0x101bc836*/
case 0x7Du: /*0x101bc7db*/
v7 = 0; /*0x101bc81e*/
v6 = 6; /*0x101bc820*/
v23 = 0; /*0x101bc825*/
goto LABEL_34; /*0x101bc829*/
case 0x7Eu: /*0x101bc7db*/
v6 = 1; /*0x101bc7e2*/
v7 = 0; /*0x101bc7e7*/
v23 = -2; /*0x101bc7e9*/
goto LABEL_34; /*0x101bc7f1*/
default:
if ( (a2 & 0xFFFF0000) != 0x10000 ) /*0x101bcbaa*/
return; /*0x101bcbaa*/
v17 = 0; /*0x101bcbb0*/
v18 = 2; /*0x101bcbb2*/
v19 = dword_10787DB8; /*0x101bcbb7*/
break; /*0x101bcbb7*/
}
while ( 1 ) /*0x101bcbc0*/
{
if ( v17 == 0 ) /*0x101bcbc2*/
{
if ( *(v19 - 1) == v5 && *v19 == v4 ) /*0x101bcbcb*/
{
v2 = v18 - 2; /*0x101bcbcd*/
}
else if ( v19[10] == v5 && v19[11] == v4 ) /*0x101bcbda*/
{
v2 = v18 - 1; /*0x101bcbdc*/
}
else if ( v19[21] == v5 && v19[22] == v4 ) /*0x101bcbe9*/
{
v2 = v18; /*0x101bcbeb*/
}
else if ( v19[32] == v5 && v19[33] == v4 ) /*0x101bcbfd*/
{
v2 = v18 + 1; /*0x101bcbff*/
}
else
{
if ( v19[43] != v5 || v19[44] != v4 ) /*0x101bcc12*/
goto LABEL_138; /*0x101bcc12*/
v2 = v18 + 2; /*0x101bcc14*/
}
v17 = 1; /*0x101bcc17*/
}
LABEL_138:
v18 += 5; /*0x101bcc1c*/
v19 += 55; /*0x101bcc22*/
if ( (unsigned int)(v18 - 2) > 9 ) /*0x101bcc2b*/
{
if ( v17 == 1 ) /*0x101bcc30*/
{
sub_101CB9A0(a1: dword_105C9D80[4 * v5 + v5 + v4], a2: 256, a3: (unsigned __int16)a2, a4: (int)v24); /*0x101bcc53*/
v20 = (void (__cdecl *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*(&off_10787DDC + 11 * v2); /*0x101bcc5b*/
if ( v20 != nullptr ) /*0x101bcc7a*/
v20(a1: v24[0], a2: v24[2], a3: v24[3], a4: v24[4], a5: v24[1]); /*0x101bcc90*/
}
return; /*0x101bcc90*/
}
}
}
v6 = 3; /*0x101bc7b8*/
v7 = a2; /*0x101bc7bd*/
v23 = a2; /*0x101bc7bf*/
LABEL_34:
v21 = v6; /*0x101bc850*/
v25 = v7; /*0x101bc854*/
switch ( v5 ) /*0x101bc865*/
{
case 1: /*0x101bc865*/
case 4: /*0x101bc865*/
case 5: /*0x101bc865*/
case 6: /*0x101bc865*/
case 7: /*0x101bc865*/
case 8: /*0x101bc865*/
case 12: /*0x101bc865*/
case 13: /*0x101bc865*/
case 14: /*0x101bc865*/
case 15: /*0x101bc865*/
case 16: /*0x101bc865*/
v8 = 0; /*0x101bc86c*/
v9 = 2; /*0x101bc86e*/
v10 = dword_10787DB8; /*0x101bc873*/
while ( 1 ) /*0x101bc878*/
{
if ( v8 == 0 ) /*0x101bc87a*/
{
if ( *(v10 - 1) == v5 && *v10 == v4 ) /*0x101bc883*/
{
v2 = v9 - 2; /*0x101bc885*/
}
else if ( v10[10] == v5 && v10[11] == v4 ) /*0x101bc892*/
{
v2 = v9 - 1; /*0x101bc894*/
}
else if ( v10[21] == v5 && v10[22] == v4 ) /*0x101bc8a1*/
{
v2 = v9; /*0x101bc8a3*/
}
else if ( v10[32] == v5 && v10[33] == v4 ) /*0x101bc8b5*/
{
v2 = v9 + 1; /*0x101bc8b7*/
}
else
{
if ( v10[43] != v5 || v10[44] != v4 ) /*0x101bc8ca*/
goto LABEL_53; /*0x101bc8ca*/
v2 = v9 + 2; /*0x101bc8cc*/
}
v8 = 1; /*0x101bc8cf*/
}
LABEL_53:
v9 += 5; /*0x101bc8d4*/
v10 += 55; /*0x101bc8da*/
if ( (unsigned int)(v9 - 2) > 9 ) /*0x101bc8e3*/
{
if ( a2 == 127 ) /*0x101bc8ec*/
{
dword_10787DBC[11 * v2] = 3; /*0x101bc8f6*/
if ( v5 == 1 || v5 == 15 ) /*0x101bc905*/
sub_101B3E80(); /*0x101bc907*/
goto LABEL_64; /*0x101bc90c*/
}
if ( a2 == 126 ) /*0x101bc911*/
{
if ( v5 == 1 || v5 == 15 ) /*0x101bc91b*/
{
sub_101B3E80(); /*0x101bc91d*/
sub_101B3D90(a1: 0); /*0x101bc924*/
sub_101B3E10(); /*0x101bc929*/
}
LABEL_64:
if ( v8 == 1 ) /*0x101bc94b*/
{
v11 = (void (__cdecl *)(int, int, int))*(&off_10787DC4 + 11 * v2); /*0x101bc956*/
if ( v11 != nullptr ) /*0x101bc95e*/
v11(a1: v2, a2: v21, a3: v25); /*0x101bc96f*/
}
}
else if ( a2 != 124 || dword_10787DD4[11 * v2] != 0 ) /*0x101bc942*/
{
goto LABEL_64; /*0x101bc942*/
}
return; /*0x101bc97b*/
}
}
case 2: /*0x101bc865*/
v22 = v4 - 1; /*0x101bc982*/
if ( a2 == 127 ) /*0x101bc986*/
dword_10787F74[8 * v4] = 2; /*0x101bc98d*/
v12 = (void (__cdecl *)(unsigned int *))*(&off_10787F78 + 8 * v4); /*0x101bc99a*/
if ( v12 != nullptr ) /*0x101bc9a2*/
v12(a1: &v22); /*0x101bc9ad*/
return; /*0x101bc9b9*/
case 3: /*0x101bc865*/
if ( a2 == 127 ) /*0x101bc9bd*/
dword_10788014[7 * v4] = 3; /*0x101bc9c4*/
v13 = (void (__cdecl *)())*(&off_10788018 + 7 * v4); /*0x101bc9d3*/
goto LABEL_79; /*0x101bc9d9*/
case 9: /*0x101bc865*/
if ( a2 == 127 ) /*0x101bc9de*/
{
dword_1078804C[9 * v4] = 3; /*0x101bc9e3*/
}
else if ( a2 == 124 && dword_10788060[9 * v4] == 0 ) /*0x101bca01*/
{
return; /*0x101bca01*/
}
v13 = (void (__cdecl *)())*(&funcs_101BCA1C + 9 * v4); /*0x101bca0a*/
LABEL_79:
if ( v13 != nullptr ) /*0x101bca13*/
v13(); /*0x101bca1c*/
return; /*0x101bca28*/
case 10: /*0x101bc865*/
case 11: /*0x101bc865*/
case 17: /*0x101bc865*/
case 21: /*0x101bc865*/
v14 = 0; /*0x101bca29*/
if ( dword_1078808C[0] == v5 && dword_10788090[0] == v4 ) /*0x101bca39*/
{
v2 = 0; /*0x101bca3b*/
LABEL_99:
v14 = 1; /*0x101bcab0*/
goto LABEL_100; /*0x101bcab0*/
}
if ( dword_107880B8 == v5 && dword_107880BC == v4 ) /*0x101bca4d*/
{
v2 = 1; /*0x101bca4f*/
goto LABEL_99; /*0x101bca54*/
}
if ( dword_107880E4 == v5 && dword_107880E8 == v4 ) /*0x101bca64*/
{
v2 = 2; /*0x101bca66*/
goto LABEL_99; /*0x101bca6b*/
}
if ( dword_10788110 == v5 && dword_10788114 == v4 ) /*0x101bca7b*/
{
v2 = 3; /*0x101bca7d*/
goto LABEL_99; /*0x101bca82*/
}
if ( dword_1078813C == v5 && dword_10788140 == v4 ) /*0x101bca92*/
{
v2 = 4; /*0x101bca94*/
goto LABEL_99; /*0x101bca99*/
}
if ( dword_10788168 == v5 && dword_1078816C == v4 ) /*0x101bcaa9*/
{
v2 = 5; /*0x101bcaab*/
goto LABEL_99; /*0x101bcaab*/
}
LABEL_100:
if ( a2 == 127 || a2 == 120 || a2 == 119 ) /*0x101bcac2*/
{
dword_10788094[11 * v2] = 3; /*0x101bcae3*/
}
else if ( a2 == 124 && dword_107880B0[11 * v2] == 0 ) /*0x101bcad6*/
{
return; /*0x101bcad6*/
}
if ( v14 == 1 ) /*0x101bcaf0*/
{
v15 = (void (__cdecl *)(int, int, int))*(&off_10788098 + 11 * v2); /*0x101bcafb*/
if ( v15 != nullptr ) /*0x101bcb03*/
v15(a1: v2, a2: v6, a3: v7); /*0x101bcb0c*/
}
break; /*0x101bcb18*/
case 18: /*0x101bc865*/
if ( a2 == 127 ) /*0x101bcb1c*/
{
dword_1078819C[12 * v4] = 3; /*0x101bcb24*/
}
else if ( a2 == 124 && dword_107881BC[12 * v4] == 0 ) /*0x101bcb43*/
{
return; /*0x101bcb43*/
}
v16 = (void (__cdecl *)(unsigned int, int, int))*(&off_107881A0 + 12 * v4); /*0x101bcb4f*/
if ( v16 != nullptr ) /*0x101bcb57*/
v16(a1: v4 - 1, a2: v6, a3: v7); /*0x101bcb61*/
return; /*0x101bcb6d*/
case 19: /*0x101bc865*/
if ( a2 == 127 ) /*0x101bcb71*/
dword_1078822C[83 * v4] = 3; /*0x101bcb7d*/
return; /*0x101bcb8e*/
case 20: /*0x101bc865*/
v13 = (void (__cdecl *)())*(&off_107884C8 + 9 * v4); /*0x101bcb92*/
goto LABEL_79; /*0x101bcb99*/
default:
return;
}
}
