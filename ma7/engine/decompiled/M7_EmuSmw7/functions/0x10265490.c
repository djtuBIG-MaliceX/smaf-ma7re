// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10265490
// address: 0x10265490
// end: 0x102655e6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10265490(int a1, int a2, int a3)
{
int v3; // eax
int v4; // esi
int v5; // edx
int v6; // eax
int v7; // eax
int v9; // ecx
int v10; // eax
char *v11; // eax
unsigned __int8 v12; // cl
char v13; // bl
char v14; // cl
unsigned __int8 v15; // dl
int v16; // ecx
char v17; // bl
char *v18; // ecx
char v19; // al
_DWORD *v20; // eax
int v21; // esi
_DWORD *v22; // eax

v3 = 16 * a1 + a2; /*0x1026549c*/
v4 = dword_10AAC670; /*0x1026549f*/
v5 = dword_10AAC670 + 12 * v3 + 3220; /*0x102654b0*/
if ( *(_DWORD *)v5 == 1 ) /*0x102654b8*/
{
v18 = (char *)(dword_10AAC670 + (a3 << 6) + v3 + 3988); /*0x1026558b*/
if ( *v18 >= 0 ) /*0x10265596*/
return -1; /*0x102655a0*/
v19 = *v18 & 0x7F; /*0x102655a1*/
*v18 = v19; /*0x102655a3*/
v14 = v19; /*0x102655a5*/
goto LABEL_19; /*0x102655a5*/
}
if ( *(_DWORD *)(dword_10AAC670 + 12 * v3 + 3220) != 2 ) /*0x102654bf*/
{
v6 = *(_DWORD *)(dword_10AAC670 + 12 * v3 + 3228); /*0x102654c1*/
if ( v6 <= 0 ) /*0x102654c6*/
return -1; /*0x102654c6*/
v7 = v6 - 1; /*0x102654c8*/
*(_DWORD *)(v5 + 8) = v7; /*0x102654cb*/
if ( v7 > 0 ) /*0x102654ce*/
return -1; /*0x102654ce*/
v9 = *(unsigned __int8 *)(v5 + 5); /*0x102654d7*/
v10 = *(unsigned __int8 *)(v5 + 4); /*0x102654db*/
goto LABEL_20; /*0x102654df*/
}
if ( *(_DWORD *)dword_10AAC670 != 1 ) /*0x102654e7*/
{
v15 = byte_10736B48[a3]; /*0x1026552b*/
v16 = v3 + (v15 << 6); /*0x10265537*/
if ( v15 != 0 && *(_DWORD *)(dword_10AAC670 + 4 * v16 + 12204) != v3 + (a3 << 6) ) /*0x1026554d*/
return -1; /*0x1026554d*/
v11 = (char *)(dword_10AAC670 + ((unsigned __int8)byte_10736AC8[a3] << 6) + v3 + 3988); /*0x1026555b*/
if ( *v11 >= 0 ) /*0x10265565*/
return -1; /*0x10265565*/
*(_DWORD *)(dword_10AAC670 + 4 * v16 + 12204) = -1; /*0x1026556b*/
LABEL_15:
v17 = *v11 & 0x7F; /*0x10265576*/
*v11 = v17; /*0x1026557b*/
v14 = v17; /*0x1026557d*/
goto LABEL_19; /*0x10265580*/
}
v11 = (char *)(dword_10AAC670 + (a3 << 6) + v3 + 3988); /*0x102654f4*/
if ( *v11 >= 0 ) /*0x102654fe*/
return -1; /*0x102654d6*/
v12 = byte_10736B48[a3]; /*0x10265500*/
if ( v12 == 0 ) /*0x10265508*/
goto LABEL_15; /*0x10265508*/
*(_DWORD *)(dword_10AAC670 + 4 * v12 + 12180) = -1; /*0x1026550d*/
v13 = *v11 & 0x7F; /*0x1026551a*/
*v11 = v13; /*0x1026551d*/
v14 = v13; /*0x1026551f*/
LABEL_19:
v10 = v14 & 0x40; /*0x102655a8*/
v9 = v14 & 0x3F; /*0x102655ad*/
LABEL_20:
if ( v10 != 0 ) /*0x102655b2*/
{
v22 = (_DWORD *)(v4 + 24 * v9 + 1612); /*0x102655cd*/
v21 = *(unsigned __int8 *)(v4 + 24 * v9 + 1632) + 64; /*0x102655d8*/
sub_10264DD0(result: v22); /*0x102655db*/
}
else
{
v20 = (_DWORD *)(v4 + 24 * v9 + 4); /*0x102655b7*/
v21 = *(unsigned __int8 *)(v4 + 24 * v9 + 24); /*0x102655bb*/
sub_10264D90(result: v20); /*0x102655bf*/
}
return v21; /*0x102654d0*/
}
