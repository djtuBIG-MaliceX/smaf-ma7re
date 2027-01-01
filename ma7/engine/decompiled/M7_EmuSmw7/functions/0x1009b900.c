// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009B900
// address: 0x1009b900
// end: 0x1009b9e6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009B900(_BYTE *a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
int result; // eax
unsigned int v5; // edi
int v6; // ecx
unsigned int i; // esi
int v8; // ebx
unsigned int v9; // ecx
_BYTE *v10; // eax
unsigned int j; // eax
_BYTE *v12; // eax
int v13; // ecx

if ( dword_10772A90 == 0 ) /*0x1009b90b*/
return -1; /*0x1009b90d*/
if ( a2 < a4 ) /*0x1009b91f*/
return -1; /*0x1009b921*/
v5 = a3; /*0x1009b935*/
if ( a3 < *(_DWORD *)(dword_10772A90 + 24) ) /*0x1009b93b*/
{
v6 = *(_DWORD *)dword_10772A90; /*0x1009b941*/
for ( i = a3 + *(_DWORD *)dword_10772A90 - (_DWORD)a1; ; i += 14 ) /*0x1009b94f*/
{
v8 = v6 + v5; /*0x1009b951*/
v9 = 0; /*0x1009b954*/
if ( a4 == 0 ) /*0x1009b958*/
break; /*0x1009b958*/
v10 = a1; /*0x1009b95a*/
while ( *v10 == v10[i] ) /*0x1009b965*/
{
++v9; /*0x1009b967*/
++v10; /*0x1009b968*/
if ( v9 >= a4 ) /*0x1009b96b*/
goto LABEL_11; /*0x1009b96b*/
}
if ( a4 != 1 ) /*0x1009b9ae*/
{
v12 = a1; /*0x1009b9b0*/
v13 = 0; /*0x1009b9b4*/
while ( *v12 == v12[i] ) /*0x1009b9bb*/
{
++v13; /*0x1009b9bd*/
++v12; /*0x1009b9be*/
if ( v13 != 0 ) /*0x1009b9c2*/
goto LABEL_22; /*0x1009b9c2*/
}
return -1; /*0x1009b9bb*/
}
LABEL_22:
v5 += 14; /*0x1009b9c4*/
if ( v5 >= *(_DWORD *)(dword_10772A90 + 24) ) /*0x1009b9d0*/
return -1; /*0x1009b9d0*/
v6 = *(_DWORD *)dword_10772A90; /*0x1009b9d2*/
}
LABEL_11:
result = v5; /*0x1009b96d*/
if ( a2 < a4 + 1 ) /*0x1009b978*/
return result; /*0x1009b978*/
result = sub_1009B900(a1, a2, a3: v5, a4: a4 + 1); /*0x1009b982*/
if ( result != -1 ) /*0x1009b98d*/
return result; /*0x1009b98d*/
for ( j = 0; j < 0xA; ++j ) /*0x1009b98f*/
{
if ( *(_BYTE *)(j + v8) == 0 ) /*0x1009b995*/
break; /*0x1009b995*/
}
if ( j == a4 ) /*0x1009b99f*/
return v5; /*0x1009b9aa*/
}
return -1; /*0x1009b910*/
}
