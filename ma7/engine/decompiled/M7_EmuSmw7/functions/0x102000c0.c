// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102000C0
// address: 0x102000c0
// end: 0x10200216
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102000C0(int a1, int a2, int a3)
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

v3 = 16 * a1 + a2; /*0x102000cc*/
v4 = dword_10A6C4B8; /*0x102000cf*/
v5 = dword_10A6C4B8 + 12 * v3 + 3220; /*0x102000e0*/
if ( *(_DWORD *)v5 == 1 ) /*0x102000e8*/
{
v18 = (char *)(dword_10A6C4B8 + (a3 << 6) + v3 + 3988); /*0x102001bb*/
if ( *v18 >= 0 ) /*0x102001c6*/
return -1; /*0x102001d0*/
v19 = *v18 & 0x7F; /*0x102001d1*/
*v18 = v19; /*0x102001d3*/
v14 = v19; /*0x102001d5*/
goto LABEL_19; /*0x102001d5*/
}
if ( *(_DWORD *)(dword_10A6C4B8 + 12 * v3 + 3220) != 2 ) /*0x102000ef*/
{
v6 = *(_DWORD *)(dword_10A6C4B8 + 12 * v3 + 3228); /*0x102000f1*/
if ( v6 <= 0 ) /*0x102000f6*/
return -1; /*0x102000f6*/
v7 = v6 - 1; /*0x102000f8*/
*(_DWORD *)(v5 + 8) = v7; /*0x102000fb*/
if ( v7 > 0 ) /*0x102000fe*/
return -1; /*0x102000fe*/
v9 = *(unsigned __int8 *)(v5 + 5); /*0x10200107*/
v10 = *(unsigned __int8 *)(v5 + 4); /*0x1020010b*/
goto LABEL_20; /*0x1020010f*/
}
if ( *(_DWORD *)dword_10A6C4B8 != 1 ) /*0x10200117*/
{
v15 = byte_10669F80[a3]; /*0x1020015b*/
v16 = v3 + (v15 << 6); /*0x10200167*/
if ( v15 != 0 && *(_DWORD *)(dword_10A6C4B8 + 4 * v16 + 12204) != v3 + (a3 << 6) ) /*0x1020017d*/
return -1; /*0x1020017d*/
v11 = (char *)(dword_10A6C4B8 + ((unsigned __int8)byte_10669F00[a3] << 6) + v3 + 3988); /*0x1020018b*/
if ( *v11 >= 0 ) /*0x10200195*/
return -1; /*0x10200195*/
*(_DWORD *)(dword_10A6C4B8 + 4 * v16 + 12204) = -1; /*0x1020019b*/
LABEL_15:
v17 = *v11 & 0x7F; /*0x102001a6*/
*v11 = v17; /*0x102001ab*/
v14 = v17; /*0x102001ad*/
goto LABEL_19; /*0x102001b0*/
}
v11 = (char *)(dword_10A6C4B8 + (a3 << 6) + v3 + 3988); /*0x10200124*/
if ( *v11 >= 0 ) /*0x1020012e*/
return -1; /*0x10200106*/
v12 = byte_10669F80[a3]; /*0x10200130*/
if ( v12 == 0 ) /*0x10200138*/
goto LABEL_15; /*0x10200138*/
*(_DWORD *)(dword_10A6C4B8 + 4 * v12 + 12180) = -1; /*0x1020013d*/
v13 = *v11 & 0x7F; /*0x1020014a*/
*v11 = v13; /*0x1020014d*/
v14 = v13; /*0x1020014f*/
LABEL_19:
v10 = v14 & 0x40; /*0x102001d8*/
v9 = v14 & 0x3F; /*0x102001dd*/
LABEL_20:
if ( v10 != 0 ) /*0x102001e2*/
{
v22 = (_DWORD *)(v4 + 24 * v9 + 1612); /*0x102001fd*/
v21 = *(unsigned __int8 *)(v4 + 24 * v9 + 1632) + 64; /*0x10200208*/
sub_101FFA00(result: v22); /*0x1020020b*/
}
else
{
v20 = (_DWORD *)(v4 + 24 * v9 + 4); /*0x102001e7*/
v21 = *(unsigned __int8 *)(v4 + 24 * v9 + 24); /*0x102001eb*/
sub_101FF9C0(result: v20); /*0x102001ef*/
}
return v21; /*0x10200100*/
}
