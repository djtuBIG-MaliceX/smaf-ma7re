// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __ValidateEH3RN
// address: 0x100401b3
// end: 0x100403dc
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

v2 = *(_DWORD *)(a1 + 8); /*0x100401be*/
if ( (v2 & 3) != 0 ) /*0x100401c4*/
return 0; /*0x100401c4*/
v3 = NtCurrentTeb(); /*0x100401c6*/
StackLimit = v3->NtTib.StackLimit; /*0x100401d7*/
if ( v2 >= (unsigned int)StackLimit && (PVOID)v2 < v3->NtTib.StackBase ) /*0x100401df*/
return 0; /*0x100401e3*/
v5 = *(_DWORD *)(a1 + 12); /*0x100401e9*/
if ( v5 == -1 ) /*0x100401ef*/
return 1; /*0x100401ef*/
v6 = 0; /*0x100401f9*/
v28 = 0; /*0x100401fb*/
v7 = (unsigned int *)v2; /*0x100401fe*/
do /*0x1004021e*/
{
if ( *v7 != -1 && *v7 >= v6 ) /*0x10040209*/
return 0; /*0x10040209*/
if ( v7[1] != 0 ) /*0x10040213*/
++v28; /*0x10040215*/
++v6; /*0x10040218*/
v7 += 3; /*0x10040219*/
}
while ( v6 <= v5 ); /*0x1004021e*/
if ( v28 != 0 ) /*0x10040224*/
{
v8 = *(_DWORD *)(a1 - 8); /*0x10040226*/
if ( v8 < (unsigned int)StackLimit || v8 >= a1 ) /*0x10040234*/
return 0; /*0x10040234*/
}
v9 = v2 & 0xFFFFF000; /*0x10040241*/
v10 = 0; /*0x10040247*/
if ( dword_10238920 > 0 ) /*0x1004024b*/
{
while ( dword_10238928[v10] != v9 ) /*0x10040254*/
{
if ( ++v10 >= dword_10238920 ) /*0x1004025d*/
goto LABEL_19; /*0x1004025d*/
}
if ( v10 <= 0 || InterlockedExchange(Target: &Target, Value: 1) != 0 ) /*0x10040371*/
return 1; /*0x10040371*/
if ( dword_10238928[v10] != v9 ) /*0x1004037e*/
{
v22 = dword_10238920; /*0x10040380*/
v10 = dword_10238920 - 1; /*0x10040385*/
if ( dword_10238920 - 1 < 0 ) /*0x1004038a*/
goto LABEL_50; /*0x1004038a*/
do /*0x10040396*/
{
if ( dword_10238928[v10] == v9 ) /*0x10040393*/
break; /*0x10040393*/
--v10; /*0x10040395*/
}
while ( v10 >= 0 ); /*0x10040396*/
if ( v10 >= 0 ) /*0x1004039a*/
{
if ( v10 == 0 ) /*0x100403ac*/
{
LABEL_56:
InterlockedExchange(Target: &Target, Value: 0); /*0x100403c6*/
return 1; /*0x100401f4*/
}
}
else
{
LABEL_50:
if ( dword_10238920 < 16 ) /*0x1004039f*/
v22 = ++dword_10238920; /*0x100403a1*/
v10 = v22 - 1; /*0x100403a7*/
}
}
for ( i = 0; i <= v10; v9 = v25 ) /*0x100403b2*/
{
v24 = &dword_10238928[i]; /*0x100403b4*/
v25 = *v24; /*0x100403bb*/
++i; /*0x100403bd*/
*v24 = v9; /*0x100403c0*/
}
goto LABEL_56; /*0x100403c4*/
}
LABEL_19:
if ( VirtualQuery(lpAddress: (LPCVOID)v2, lpBuffer: &Buffer, dwLength: 0x1Cu) != 0 && Buffer.Type == 0x1000000 ) /*0x1004027b*/
{
if ( (Buffer.Protect & 0xCC) == 0 ) /*0x10040285*/
goto LABEL_29; /*0x10040285*/
if ( *(_WORD *)Buffer.AllocationBase == 23117 ) /*0x1004028f*/
{
v11 = (char *)Buffer.AllocationBase + *((_DWORD *)Buffer.AllocationBase + 15); /*0x10040298*/
if ( *(_DWORD *)v11 == 17744 && *((_WORD *)v11 + 12) == 267 ) /*0x100402ac*/
{
v12 = v2 - (unsigned int)Buffer.AllocationBase; /*0x100402b2*/
v13 = (int)&v11[*((unsigned __int16 *)v11 + 10) + 24]; /*0x100402bd*/
if ( *((_WORD *)v11 + 3) != 0 ) /*0x100402c1*/
{
v14 = *(_DWORD *)&v11[*((unsigned __int16 *)v11 + 10) + 36]; /*0x100402c7*/
if ( v12 < v14 || v12 >= v14 + *(_DWORD *)(v13 + 8) || *(char *)(v13 + 39) >= 0 ) /*0x100402db*/
{
LABEL_29:
if ( InterlockedExchange(Target: &Target, Value: 1) == 0 ) /*0x100402ec*/
{
v15 = dword_10238920; /*0x100402f2*/
v16 = dword_10238920; /*0x100402fa*/
if ( dword_10238920 > 0 ) /*0x100402fc*/
{
v17 = (_DWORD *)((char *)&unk_10238924 + 4 * dword_10238920); /*0x100402fe*/
do /*0x1004030f*/
{
if ( *v17 == v9 ) /*0x10040307*/
break; /*0x10040307*/
--v16; /*0x10040309*/
--v17; /*0x1004030a*/
}
while ( v16 > 0 ); /*0x1004030f*/
}
if ( v16 == 0 ) /*0x10040313*/
{
v18 = 15; /*0x10040317*/
if ( dword_10238920 <= 15 ) /*0x1004031a*/
v18 = dword_10238920; /*0x1004031c*/
for ( j = 0; j <= v18; v9 = v21 ) /*0x10040322*/
{
v20 = &dword_10238928[j]; /*0x10040324*/
v21 = *v20; /*0x1004032b*/
++j; /*0x1004032d*/
*v20 = v9; /*0x10040330*/
}
if ( v15 < 16 ) /*0x10040339*/
dword_10238920 = v15 + 1; /*0x1004033c*/
}
InterlockedExchange(Target: &Target, Value: 0); /*0x10040349*/
}
return 1; /*0x1004034f*/
}
return 0; /*0x10040356*/
}
}
}
}
return -1; /*0x100403d8*/
}
