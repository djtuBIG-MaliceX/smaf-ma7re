// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022F630
// address: 0x1022f630
// end: 0x1022f7be
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022F630(unsigned int a1)
{
CWnd *v1; // eax
unsigned int v2; // edx
unsigned int v3; // ebx
unsigned int v4; // edi
unsigned int *v5; // ecx
CWnd *v6; // esi
unsigned int v7; // ebp
unsigned int v8; // ebx
int v9; // eax
unsigned int v10; // eax
char v11; // cl
unsigned int v12; // ebx
unsigned int i; // ecx
_BYTE *v15; // esi
unsigned int *v16; // [esp+10h] [ebp-Ch]
char *v17; // [esp+14h] [ebp-8h]
unsigned int *v18; // [esp+18h] [ebp-4h]

v1 = dword_10A8CC74; /*0x1022f633*/
v2 = a1; /*0x1022f638*/
v3 = *((_DWORD *)dword_10A8CC74 + 25); /*0x1022f63d*/
v4 = 0; /*0x1022f646*/
v18 = (unsigned int *)((char *)dword_10A8CC74 + 112); /*0x1022f64a*/
*((_DWORD *)dword_10A8CC74 + 28) = 0; /*0x1022f64e*/
v5 = (unsigned int *)((char *)v1 + 100); /*0x1022f650*/
v6 = v1; /*0x1022f653*/
v16 = (unsigned int *)((char *)v1 + 100); /*0x1022f655*/
if ( v3 != 0 ) /*0x1022f659*/
{
if ( v3 > a1 ) /*0x1022f65d*/
{
for ( i = 0; i < a1; *v15 = v15[a1] ) /*0x1022f729*/
{
*(_BYTE *)(i + *((_DWORD *)v1 + 27)) = *(_BYTE *)(i + *((_DWORD *)v1 + 24)); /*0x1022f739*/
v15 = (_BYTE *)(i + *((_DWORD *)v1 + 24)); /*0x1022f73f*/
++i; /*0x1022f744*/
}
*v16 -= a1; /*0x1022f754*/
*v18 = a1; /*0x1022f75c*/
return 0; /*0x1022f764*/
}
do /*0x1022f678*/
{
*(_BYTE *)(v4 + *((_DWORD *)v1 + 27)) = *(_BYTE *)(v4 + *((_DWORD *)v1 + 24)); /*0x1022f670*/
++v4; /*0x1022f675*/
}
while ( v4 < *v5 ); /*0x1022f678*/
v4 = *v5; /*0x1022f67a*/
*v5 = 0; /*0x1022f67c*/
}
v7 = 0; /*0x1022f682*/
v8 = 0; /*0x1022f684*/
v17 = (char *)v1 + 15; /*0x1022f689*/
do /*0x1022f6c8*/
{
if ( v17[v8] == 1 ) /*0x1022f698*/
{
v9 = sub_10259CD0(a1: 0, a2: 0, a3: v8, a4: 255, a5: v7 + *((_DWORD *)v6 + 24)); /*0x1022f6aa*/
v5 = v16; /*0x1022f6b3*/
v17[v8] = 0; /*0x1022f6ba*/
v2 = a1; /*0x1022f6be*/
v7 += v9; /*0x1022f6c2*/
}
++v8; /*0x1022f6c4*/
}
while ( v8 < 0x10 ); /*0x1022f6c8*/
if ( v7 == 0 ) /*0x1022f6cc*/
goto LABEL_13; /*0x1022f6cc*/
v10 = 0; /*0x1022f6d1*/
if ( v4 + v7 <= v2 ) /*0x1022f6d9*/
{
do /*0x1022f6f4*/
{
v11 = *(_BYTE *)(v10 + *((_DWORD *)v6 + 24)); /*0x1022f6e9*/
v12 = v10 + *((_DWORD *)v6 + 27); /*0x1022f6ec*/
++v10; /*0x1022f6ee*/
*(_BYTE *)(v12 + v4) = v11; /*0x1022f6f1*/
}
while ( v10 < v7 ); /*0x1022f6f4*/
v4 += v7; /*0x1022f6fe*/
*v16 = 0; /*0x1022f700*/
LABEL_13:
if ( dword_10A8CE3C[0] != 0 ) /*0x1022f70f*/
return sub_1022ECB0(a1: v2, a2: v4); /*0x1022f715*/
else
return sub_1022F4E0(a1: v2, a2: v4); /*0x1022f7ae*/
}
if ( v2 != v4 ) /*0x1022f769*/
{
do /*0x1022f790*/
{
*(_BYTE *)(v4 + v10 + *((_DWORD *)v6 + 27)) = *(_BYTE *)(v10 + *((_DWORD *)v6 + 24)); /*0x1022f77b*/
*(_BYTE *)(v10 + *((_DWORD *)v6 + 24)) = *(_BYTE *)(v10 + *((_DWORD *)v6 + 24) - v4 + v2); /*0x1022f78a*/
++v10; /*0x1022f78d*/
}
while ( v10 < v2 - v4 ); /*0x1022f790*/
v5 = v16; /*0x1022f792*/
}
*v5 -= v2 + v4; /*0x1022f79d*/
*v18 = v2; /*0x1022f7a5*/
return 0; /*0x1022f71d*/
}
