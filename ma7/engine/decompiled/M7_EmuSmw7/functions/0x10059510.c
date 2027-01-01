// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10059510
// address: 0x10059510
// end: 0x10059666
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10059510(int a1, int a2, int a3)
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

v3 = 16 * a1 + a2; /*0x1005951c*/
v4 = dword_107EBB78; /*0x1005951f*/
v5 = dword_107EBB78 + 12 * v3 + 3220; /*0x10059530*/
if ( *(_DWORD *)v5 == 1 ) /*0x10059538*/
{
v18 = (char *)(dword_107EBB78 + (a3 << 6) + v3 + 3988); /*0x1005960b*/
if ( *v18 >= 0 ) /*0x10059616*/
return -1; /*0x10059620*/
v19 = *v18 & 0x7F; /*0x10059621*/
*v18 = v19; /*0x10059623*/
v14 = v19; /*0x10059625*/
goto LABEL_19; /*0x10059625*/
}
if ( *(_DWORD *)(dword_107EBB78 + 12 * v3 + 3220) != 2 ) /*0x1005953f*/
{
v6 = *(_DWORD *)(dword_107EBB78 + 12 * v3 + 3228); /*0x10059541*/
if ( v6 <= 0 ) /*0x10059546*/
return -1; /*0x10059546*/
v7 = v6 - 1; /*0x10059548*/
*(_DWORD *)(v5 + 8) = v7; /*0x1005954b*/
if ( v7 > 0 ) /*0x1005954e*/
return -1; /*0x1005954e*/
v9 = *(unsigned __int8 *)(v5 + 5); /*0x10059557*/
v10 = *(unsigned __int8 *)(v5 + 4); /*0x1005955b*/
goto LABEL_20; /*0x1005955f*/
}
if ( *(_DWORD *)dword_107EBB78 != 1 ) /*0x10059567*/
{
v15 = byte_10335BE8[a3]; /*0x100595ab*/
v16 = v3 + (v15 << 6); /*0x100595b7*/
if ( v15 != 0 && *(_DWORD *)(dword_107EBB78 + 4 * v16 + 12204) != v3 + (a3 << 6) ) /*0x100595cd*/
return -1; /*0x100595cd*/
v11 = (char *)(dword_107EBB78 + ((unsigned __int8)byte_10335B68[a3] << 6) + v3 + 3988); /*0x100595db*/
if ( *v11 >= 0 ) /*0x100595e5*/
return -1; /*0x100595e5*/
*(_DWORD *)(dword_107EBB78 + 4 * v16 + 12204) = -1; /*0x100595eb*/
LABEL_15:
v17 = *v11 & 0x7F; /*0x100595f6*/
*v11 = v17; /*0x100595fb*/
v14 = v17; /*0x100595fd*/
goto LABEL_19; /*0x10059600*/
}
v11 = (char *)(dword_107EBB78 + (a3 << 6) + v3 + 3988); /*0x10059574*/
if ( *v11 >= 0 ) /*0x1005957e*/
return -1; /*0x10059556*/
v12 = byte_10335BE8[a3]; /*0x10059580*/
if ( v12 == 0 ) /*0x10059588*/
goto LABEL_15; /*0x10059588*/
*(_DWORD *)(dword_107EBB78 + 4 * v12 + 12180) = -1; /*0x1005958d*/
v13 = *v11 & 0x7F; /*0x1005959a*/
*v11 = v13; /*0x1005959d*/
v14 = v13; /*0x1005959f*/
LABEL_19:
v10 = v14 & 0x40; /*0x10059628*/
v9 = v14 & 0x3F; /*0x1005962d*/
LABEL_20:
if ( v10 != 0 ) /*0x10059632*/
{
v22 = (_DWORD *)(v4 + 24 * v9 + 1612); /*0x1005964d*/
v21 = *(unsigned __int8 *)(v4 + 24 * v9 + 1632) + 64; /*0x10059658*/
sub_10058E50(result: v22); /*0x1005965b*/
}
else
{
v20 = (_DWORD *)(v4 + 24 * v9 + 4); /*0x10059637*/
v21 = *(unsigned __int8 *)(v4 + 24 * v9 + 24); /*0x1005963b*/
sub_10058E10(result: v20); /*0x1005963f*/
}
return v21; /*0x10059550*/
}
