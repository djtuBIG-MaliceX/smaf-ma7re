// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __ValidateEH3RN
// address: 0x1028414a
// end: 0x10284373
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _ValidateEH3RN(unsigned int a1)
{
unsigned int v2; // ebx
_TEB *v3; // eax
unsigned int v5; // edi
unsigned int v6; // edx
unsigned int *v7; // eax
unsigned int v8; // eax
unsigned int v9; // edi
int v10; // esi
char *v11; // eax
unsigned int v12; // ebx
int v13; // ecx
unsigned int v14; // eax
int v15; // ecx
int v16; // edx
_DWORD *v17; // eax
int v18; // ebx
int j; // edx
int *v20; // eax
unsigned int v21; // esi
int v22; // eax
int i; // ecx
int *v24; // eax
unsigned int v25; // edx
struct _MEMORY_BASIC_INFORMATION Buffer; // [esp+8h] [ebp-20h] BYREF
PVOID StackLimit; // [esp+24h] [ebp-4h]
int v28; // [esp+30h] [ebp+8h]

v2 = *(_DWORD *)(a1 + 8); /*0x10284155*/
if ( (v2 & 3) != 0 ) /*0x1028415b*/
return 0; /*0x1028415b*/
v3 = NtCurrentTeb(); /*0x1028415d*/
StackLimit = v3->NtTib.StackLimit; /*0x1028416e*/
if ( v2 >= (unsigned int)StackLimit && (PVOID)v2 < v3->NtTib.StackBase ) /*0x10284176*/
return 0; /*0x1028417a*/
v5 = *(_DWORD *)(a1 + 12); /*0x10284180*/
if ( v5 == -1 ) /*0x10284186*/
return 1; /*0x10284186*/
v6 = 0; /*0x10284190*/
v28 = 0; /*0x10284192*/
v7 = (unsigned int *)v2; /*0x10284195*/
do /*0x102841b5*/
{
if ( *v7 != -1 && *v7 >= v6 ) /*0x102841a0*/
return 0; /*0x102841a0*/
if ( v7[1] != 0 ) /*0x102841aa*/
++v28; /*0x102841ac*/
++v6; /*0x102841af*/
v7 += 3; /*0x102841b0*/
}
while ( v6 <= v5 ); /*0x102841b5*/
if ( v28 != 0 ) /*0x102841bb*/
{
v8 = *(_DWORD *)(a1 - 8); /*0x102841bd*/
if ( v8 < (unsigned int)StackLimit || v8 >= a1 ) /*0x102841cb*/
return 0; /*0x102841cb*/
}
v9 = v2 & 0xFFFFF000; /*0x102841d8*/
v10 = 0; /*0x102841de*/
if ( dword_10AB7600 > 0 ) /*0x102841e2*/
{
while ( dword_10AB7608[v10] != v9 ) /*0x102841eb*/
{
if ( ++v10 >= dword_10AB7600 ) /*0x102841f4*/
goto LABEL_19; /*0x102841f4*/
}
if ( v10 <= 0 || InterlockedExchange(Target: &dword_10AB7648, Value: 1) != 0 ) /*0x10284308*/
return 1; /*0x10284308*/
if ( dword_10AB7608[v10] != v9 ) /*0x10284315*/
{
v22 = dword_10AB7600; /*0x10284317*/
v10 = dword_10AB7600 - 1; /*0x1028431c*/
if ( dword_10AB7600 - 1 < 0 ) /*0x10284321*/
goto LABEL_50; /*0x10284321*/
do /*0x1028432d*/
{
if ( dword_10AB7608[v10] == v9 ) /*0x1028432a*/
break; /*0x1028432a*/
--v10; /*0x1028432c*/
}
while ( v10 >= 0 ); /*0x1028432d*/
if ( v10 >= 0 ) /*0x10284331*/
{
if ( v10 == 0 ) /*0x10284343*/
{
LABEL_56:
InterlockedExchange(Target: &dword_10AB7648, Value: 0); /*0x1028435d*/
return 1; /*0x1028418b*/
}
}
else
{
LABEL_50:
if ( dword_10AB7600 < 16 ) /*0x10284336*/
v22 = ++dword_10AB7600; /*0x10284338*/
v10 = v22 - 1; /*0x1028433e*/
}
}
for ( i = 0; i <= v10; v9 = v25 ) /*0x10284349*/
{
v24 = &dword_10AB7608[i]; /*0x1028434b*/
v25 = *v24; /*0x10284352*/
++i; /*0x10284354*/
*v24 = v9; /*0x10284357*/
}
goto LABEL_56; /*0x1028435b*/
}
LABEL_19:
if ( VirtualQuery(lpAddress: (LPCVOID)v2, lpBuffer: &Buffer, dwLength: 0x1Cu) != 0 && Buffer.Type == 0x1000000 ) /*0x10284212*/
{
if ( (Buffer.Protect & 0xCC) == 0 ) /*0x1028421c*/
goto LABEL_29; /*0x1028421c*/
if ( *(_WORD *)Buffer.AllocationBase == 23117 ) /*0x10284226*/
{
v11 = (char *)Buffer.AllocationBase + *((_DWORD *)Buffer.AllocationBase + 15); /*0x1028422f*/
if ( *(_DWORD *)v11 == 17744 && *((_WORD *)v11 + 12) == 267 ) /*0x10284243*/
{
v12 = v2 - (unsigned int)Buffer.AllocationBase; /*0x10284249*/
v13 = (int)&v11[*((unsigned __int16 *)v11 + 10) + 24]; /*0x10284254*/
if ( *((_WORD *)v11 + 3) != 0 ) /*0x10284258*/
{
v14 = *(_DWORD *)&v11[*((unsigned __int16 *)v11 + 10) + 36]; /*0x1028425e*/
if ( v12 < v14 || v12 >= v14 + *(_DWORD *)(v13 + 8) || *(char *)(v13 + 39) >= 0 ) /*0x10284272*/
{
LABEL_29:
if ( InterlockedExchange(Target: &dword_10AB7648, Value: 1) == 0 ) /*0x10284283*/
{
v15 = dword_10AB7600; /*0x10284289*/
v16 = dword_10AB7600; /*0x10284291*/
if ( dword_10AB7600 > 0 ) /*0x10284293*/
{
v17 = (_DWORD *)((char *)&unk_10AB7604 + 4 * dword_10AB7600); /*0x10284295*/
do /*0x102842a6*/
{
if ( *v17 == v9 ) /*0x1028429e*/
break; /*0x1028429e*/
--v16; /*0x102842a0*/
--v17; /*0x102842a1*/
}
while ( v16 > 0 ); /*0x102842a6*/
}
if ( v16 == 0 ) /*0x102842aa*/
{
v18 = 15; /*0x102842ae*/
if ( dword_10AB7600 <= 15 ) /*0x102842b1*/
v18 = dword_10AB7600; /*0x102842b3*/
for ( j = 0; j <= v18; v9 = v21 ) /*0x102842b9*/
{
v20 = &dword_10AB7608[j]; /*0x102842bb*/
v21 = *v20; /*0x102842c2*/
++j; /*0x102842c4*/
*v20 = v9; /*0x102842c7*/
}
if ( v15 < 16 ) /*0x102842d0*/
dword_10AB7600 = v15 + 1; /*0x102842d3*/
}
InterlockedExchange(Target: &dword_10AB7648, Value: 0); /*0x102842e0*/
}
return 1; /*0x102842e6*/
}
return 0; /*0x102842ed*/
}
}
}
}
return -1; /*0x1028436f*/
}
