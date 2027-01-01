// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F1130
// address: 0x101f1130
// end: 0x101f1319
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F1130(int a1, _DWORD *a2)
{
int v3; // esi
char v4; // al
_DWORD *v5; // ecx
int v6; // eax
char v7; // cl
int v8; // eax
int v9; // edx
unsigned int i; // ebp
char v11; // al
_DWORD *v12; // ecx
int v13; // eax

if ( a1 == 0 ) /*0x101f1137*/
return -2; /*0x101f113f*/
v3 = *(_DWORD *)(a1 + 4); /*0x101f1141*/
if ( v3 == 0 ) /*0x101f1146*/
return -2; /*0x101f114f*/
if ( a2 == nullptr ) /*0x101f1157*/
return -2; /*0x101f1161*/
if ( *(_BYTE *)v3 != 1 ) /*0x101f1165*/
return -1; /*0x101f116f*/
v4 = *(_BYTE *)(v3 + 1948); /*0x101f1170*/
if ( v4 != 0 ) /*0x101f1178*/
{
*(_BYTE *)(v3 + 1948) = v4 - 1; /*0x101f1180*/
v5 = (_DWORD *)(v3 + 20 * *(unsigned __int8 *)(v3 + 1949) + 1952); /*0x101f1197*/
*a2 = *v5; /*0x101f119e*/
v6 = *(_DWORD *)(v3 + 80) * ((*(_DWORD *)(v3 + 68) - *(_DWORD *)(v3 + 72)) >> 10) + 512; /*0x101f11ad*/
if ( v6 < 0 ) /*0x101f11b2*/
v6 = 0; /*0x101f11b4*/
a2[1] = v6 >> 10; /*0x101f11b9*/
a2[2] = v5[2]; /*0x101f11bf*/
a2[3] = v5[3]; /*0x101f11c5*/
a2[4] = v5[4]; /*0x101f11cb*/
++*(_BYTE *)(v3 + 1949); /*0x101f11ce*/
*(_DWORD *)(v3 + 72) += *(_DWORD *)(v3 + 76) * (a2[1] << 10); /*0x101f11e3*/
if ( *(_BYTE *)(v3 + 1948) == 0 && *(_BYTE *)(v3 + 2958) == 1 ) /*0x101f11f7*/
*(_BYTE *)(v3 + 2958) = 2; /*0x101f11f9*/
return 1; /*0x101f1208*/
}
v7 = *(_BYTE *)(v3 + 2958); /*0x101f1209*/
if ( v7 == 2 ) /*0x101f1212*/
{
*(_BYTE *)(v3 + 2958) = 3; /*0x101f1214*/
return 0; /*0x101f1220*/
}
if ( v7 == 3 ) /*0x101f1224*/
*(_BYTE *)(v3 + 2958) = 0; /*0x101f1226*/
*(_BYTE *)(v3 + 1949) = 0; /*0x101f122f*/
while ( sub_101F0BB0(a1) > 0 ) /*0x101f1243*/
{
if ( *(_BYTE *)(v3 + 1948) != 0 ) /*0x101f124d*/
goto LABEL_29; /*0x101f124d*/
}
if ( *(_BYTE *)(v3 + 2958) == 0 ) /*0x101f1259*/
{
v8 = sub_101EEFB0(this: (_DWORD *)v3); /*0x101f125f*/
sub_101ED740(result: v8, a2: v3, a3: 0); /*0x101f1266*/
sub_101ED740(result: 0, a2: v9, a3: 0); /*0x101f126f*/
for ( i = 1; i < 0x10; ++i ) /*0x101f1277*/
sub_101ED740(result: 0, a2: v3, a3: i); /*0x101f1285*/
*(_BYTE *)(v3 + 2958) = 1; /*0x101f1293*/
}
LABEL_29:
v11 = *(_BYTE *)(v3 + 1948); /*0x101f129a*/
if ( v11 == 0 ) /*0x101f12a2*/
return 0; /*0x101f12a2*/
*(_BYTE *)(v3 + 1948) = v11 - 1; /*0x101f12aa*/
v12 = (_DWORD *)(v3 + 20 * *(unsigned __int8 *)(v3 + 1949) + 1952); /*0x101f12c1*/
*a2 = *v12; /*0x101f12c8*/
v13 = *(_DWORD *)(v3 + 80) * ((*(_DWORD *)(v3 + 68) - *(_DWORD *)(v3 + 72)) >> 10) + 512; /*0x101f12d7*/
if ( v13 < 0 ) /*0x101f12dc*/
v13 = 0; /*0x101f12de*/
a2[1] = v13 >> 10; /*0x101f12e3*/
a2[2] = v12[2]; /*0x101f12e9*/
a2[3] = v12[3]; /*0x101f12ef*/
a2[4] = v12[4]; /*0x101f12f5*/
++*(_BYTE *)(v3 + 1949); /*0x101f12f8*/
*(_DWORD *)(v3 + 72) += *(_DWORD *)(v3 + 76) * (a2[1] << 10); /*0x101f130e*/
return 1; /*0x101f113e*/
}
