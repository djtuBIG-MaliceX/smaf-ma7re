// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10018584
// address: 0x10018584
// end: 0x10018a1c
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_10018584(
struct _RTL_CRITICAL_SECTION *this,
unsigned int a2,
_DWORD *a3,
struct _RTL_CRITICAL_SECTION_DEBUG *a4)
{
struct _RTL_CRITICAL_SECTION *v4; // ebx
HANDLE LockSemaphore; // eax
_DWORD *v6; // esi
unsigned int v7; // edi
int v8; // ebp
int v9; // edx
HANDLE v10; // ecx
unsigned int v11; // eax
struct _RTL_CRITICAL_SECTION *v12; // esi
unsigned int v13; // ebx
int *v14; // edi
unsigned int v15; // edx
int *v16; // edi
unsigned int v17; // eax
int v18; // ecx
int v19; // ebp
int v20; // ecx
int v21; // ebp
int v22; // ecx
int v23; // ebp
int v24; // ecx
int v25; // ebp
int v26; // ecx
int v27; // ebp
int v28; // ecx
int v29; // ebp
int v30; // ecx
int v31; // ebp
int v32; // ecx
int v33; // ebp
int v34; // ecx
int v35; // ebp
int v36; // eax
int v37; // eax
int v38; // eax
int v39; // eax
int v40; // eax
int v41; // eax
int v42; // eax
int v43; // eax
int v44; // eax
int v45; // eax
int v46; // eax
int v47; // eax
_DWORD v48[13]; // [esp+0h] [ebp-64h] BYREF
HANDLE *p_OwningThread; // [esp+34h] [ebp-30h]
unsigned int v50; // [esp+38h] [ebp-2Ch]
LONG *v51; // [esp+3Ch] [ebp-28h]
LPCRITICAL_SECTION lpCriticalSection; // [esp+40h] [ebp-24h]
unsigned int v53; // [esp+44h] [ebp-20h]
int v54; // [esp+48h] [ebp-1Ch]
_DWORD *v55; // [esp+4Ch] [ebp-18h]
int *p_RecursionCount; // [esp+50h] [ebp-14h]

v4 = this; /*0x1001858b*/
lpCriticalSection = this + 163896; /*0x1001859b*/
EnterCriticalSection(lpCriticalSection: this + 163896); /*0x100185a0*/
LockSemaphore = v4[159039].LockSemaphore; /*0x100185a6*/
v4[163897].DebugInfo = a4; /*0x100185ac*/
if ( LockSemaphore == (HANDLE)48000 ) /*0x100185b7*/
{
v6 = a3; /*0x100185b9*/
}
else if ( a3 != nullptr ) /*0x100185bf*/
{
v6 = v48; /*0x100185c5*/
v48[0] = *a3; /*0x100185ca*/
v48[1] = a3[1]; /*0x100185d0*/
v48[2] = a3[2]; /*0x100185d7*/
v48[3] = a3[3]; /*0x100185de*/
v48[4] = a3[4]; /*0x100185e5*/
v48[5] = a3[5]; /*0x100185ec*/
v48[6] = a3[6]; /*0x100185f3*/
v48[7] = a3[7]; /*0x100185fa*/
v48[8] = a3[8]; /*0x10018601*/
v48[9] = a3[9]; /*0x10018608*/
v48[10] = a3[10]; /*0x1001860f*/
v48[11] = a3[11]; /*0x10018616*/
v48[12] = a3[12]; /*0x1001861d*/
}
else
{
v6 = nullptr; /*0x10018a15*/
}
v53 = a2; /*0x10018625*/
v7 = a2; /*0x10018629*/
v8 = 0; /*0x1001862b*/
v9 = 0; /*0x1001862d*/
p_RecursionCount = &v4[8].RecursionCount; /*0x10018635*/
v10 = LockSemaphore; /*0x10018639*/
while ( 1 ) /*0x100186ae*/
{
while ( 1 ) /*0x1001863b*/
{
if ( v10 == (HANDLE)48000 ) /*0x10018641*/
{
v4[163895].LockSemaphore = v6; /*0x10018647*/
v11 = v7; /*0x1001864d*/
}
else
{
if ( v7 <= 0x400 ) /*0x100189a3*/
v8 = v7; /*0x100189ac*/
else
v8 = 1024; /*0x100189a5*/
v51 = &v4[150297].RecursionCount; /*0x100189b4*/
v54 = v9; /*0x100189b9*/
v50 = sub_10018EE8(a1: v8); /*0x100189d0*/
sub_10018F04(a1: v8, a2: v6); /*0x100189d4*/
p_OwningThread = &v4[163893].OwningThread; /*0x100189e7*/
sub_10019624(a1: v50, a2: &v4[163893].OwningThread); /*0x100189f9*/
v11 = v50; /*0x100189fe*/
v9 = v54; /*0x10018a02*/
v4[163895].LockSemaphore = p_OwningThread; /*0x10018a0a*/
}
v4[163895].SpinCount = 0; /*0x1001864f*/
if ( v11 != 0 ) /*0x1001865b*/
{
v55 = v6; /*0x1001865d*/
v12 = v4; /*0x10018661*/
v54 = v9; /*0x10018663*/
v53 = v7; /*0x10018667*/
v13 = v11; /*0x1001866b*/
v14 = p_RecursionCount; /*0x1001866d*/
do /*0x10018690*/
{
sub_100114C4(this: v14); /*0x10018673*/
sub_1000EA14(this: v12); /*0x1001867a*/
v15 = v12[163895].SpinCount + 1; /*0x10018685*/
v12[163895].SpinCount = v15; /*0x10018688*/
}
while ( v15 < v13 ); /*0x10018690*/
v9 = v54; /*0x10018692*/
v7 = v53; /*0x10018696*/
v11 = v13; /*0x1001869a*/
v4 = v12; /*0x1001869c*/
v6 = v55; /*0x1001869e*/
}
v10 = v4[159039].LockSemaphore; /*0x100186a2*/
if ( v10 != (HANDLE)48000 ) /*0x100186ae*/
break; /*0x100186ae*/
if ( v9 == 0 ) /*0x100186b6*/
{
v16 = a3; /*0x100186b8*/
goto LABEL_15; /*0x100186b8*/
}
}
v51 = &v4[150297].RecursionCount; /*0x10018871*/
sub_1001938C(a1: v11, a2: v4[163895].LockSemaphore); /*0x1001887c*/
sub_10019B80(a1: v8, a2: v6); /*0x10018887*/
v7 -= v8; /*0x1001888c*/
if ( v7 == 0 ) /*0x1001888e*/
break; /*0x1001888e*/
if ( v6 != nullptr ) /*0x10018896*/
{
if ( *v6 != 0 ) /*0x100188a0*/
*v6 += 4 * v8; /*0x100188aa*/
v36 = v6[1]; /*0x100188ac*/
if ( v36 != 0 ) /*0x100188b1*/
v6[1] = v36 + 4 * v8; /*0x100188bb*/
v37 = v6[2]; /*0x100188be*/
if ( v37 != 0 ) /*0x100188c3*/
v6[2] = v37 + 4 * v8; /*0x100188cd*/
v38 = v6[3]; /*0x100188d0*/
if ( v38 != 0 ) /*0x100188d5*/
v6[3] = v38 + 4 * v8; /*0x100188df*/
v39 = v6[4]; /*0x100188e2*/
if ( v39 != 0 ) /*0x100188e7*/
v6[4] = v39 + 4 * v8; /*0x100188f1*/
v40 = v6[5]; /*0x100188f4*/
if ( v40 != 0 ) /*0x100188f9*/
v6[5] = v40 + 4 * v8; /*0x10018903*/
v41 = v6[6]; /*0x10018906*/
if ( v41 != 0 ) /*0x1001890b*/
v6[6] = v41 + 4 * v8; /*0x10018915*/
v42 = v6[7]; /*0x10018918*/
if ( v42 != 0 ) /*0x1001891d*/
v6[7] = v42 + 4 * v8; /*0x10018927*/
v43 = v6[8]; /*0x1001892a*/
if ( v43 != 0 ) /*0x1001892f*/
v6[8] = v43 + 4 * v8; /*0x10018939*/
v44 = v6[9]; /*0x1001893c*/
if ( v44 != 0 ) /*0x10018941*/
v6[9] = v44 + 4 * v8; /*0x1001894b*/
v45 = v6[10]; /*0x1001894e*/
if ( v45 != 0 ) /*0x10018953*/
v6[10] = v45 + 4 * v8; /*0x1001895d*/
v46 = v6[11]; /*0x10018960*/
if ( v46 != 0 ) /*0x10018965*/
v6[11] = v46 + 4 * v8; /*0x1001896f*/
v47 = v6[12]; /*0x10018972*/
if ( v47 != 0 ) /*0x10018977*/
v6[12] = v47 + 4 * v8; /*0x10018981*/
}
v10 = v4[159039].LockSemaphore; /*0x10018984*/
v9 = 1; /*0x1001898a*/
}
v16 = a3; /*0x10018994*/
LABEL_15:
if ( a2 != 0 ) /*0x100186c2*/
{
v17 = 0; /*0x100186cc*/
do /*0x10018850*/
{
v18 = *v16; /*0x100186ce*/
v19 = *(_DWORD *)(*v16 + 4 * v17++); /*0x100186d0*/
if ( v19 <= 0x7FFF ) /*0x100186dc*/
{
if ( v19 < -32767 ) /*0x100186ee*/
*(_DWORD *)(v18 + 4 * v17 - 4) = -32767; /*0x100186f0*/
}
else
{
*(_DWORD *)(v18 + 4 * v17 - 4) = 0x7FFF; /*0x100186de*/
}
v20 = v16[1]; /*0x100186f8*/
v21 = *(_DWORD *)(v20 + 4 * v17 - 4); /*0x100186fb*/
if ( v21 <= 0x7FFF ) /*0x10018705*/
{
if ( v21 < -32767 ) /*0x10018717*/
*(_DWORD *)(v20 + 4 * v17 - 4) = -32767; /*0x10018719*/
}
else
{
*(_DWORD *)(v20 + 4 * v17 - 4) = 0x7FFF; /*0x10018707*/
}
if ( v4[163897].DebugInfo != nullptr ) /*0x10018729*/
{
v22 = v16[5]; /*0x1001872f*/
v23 = *(_DWORD *)(v22 + 4 * v17 - 4); /*0x10018732*/
if ( v23 <= 0x7FFF ) /*0x1001873c*/
{
if ( v23 < -32767 ) /*0x1001874e*/
*(_DWORD *)(v22 + 4 * v17 - 4) = -32767; /*0x10018750*/
}
else
{
*(_DWORD *)(v22 + 4 * v17 - 4) = 0x7FFF; /*0x1001873e*/
}
v24 = v16[6]; /*0x10018758*/
v25 = *(_DWORD *)(v24 + 4 * v17 - 4); /*0x1001875b*/
if ( v25 <= 0x7FFF ) /*0x10018765*/
{
if ( v25 < -32767 ) /*0x10018777*/
*(_DWORD *)(v24 + 4 * v17 - 4) = -32767; /*0x10018779*/
}
else
{
*(_DWORD *)(v24 + 4 * v17 - 4) = 0x7FFF; /*0x10018767*/
}
v26 = v16[7]; /*0x10018781*/
v27 = *(_DWORD *)(v26 + 4 * v17 - 4); /*0x10018784*/
if ( v27 <= 0x7FFF ) /*0x1001878e*/
{
if ( v27 < -32767 ) /*0x100187a0*/
*(_DWORD *)(v26 + 4 * v17 - 4) = -32767; /*0x100187a2*/
}
else
{
*(_DWORD *)(v26 + 4 * v17 - 4) = 0x7FFF; /*0x10018790*/
}
v28 = v16[8]; /*0x100187aa*/
v29 = *(_DWORD *)(v28 + 4 * v17 - 4); /*0x100187ad*/
if ( v29 <= 0x7FFF ) /*0x100187b7*/
{
if ( v29 < -32767 ) /*0x100187c9*/
*(_DWORD *)(v28 + 4 * v17 - 4) = -32767; /*0x100187cb*/
}
else
{
*(_DWORD *)(v28 + 4 * v17 - 4) = 0x7FFF; /*0x100187b9*/
}
v30 = v16[9]; /*0x100187d3*/
v31 = *(_DWORD *)(v30 + 4 * v17 - 4); /*0x100187d6*/
if ( v31 <= 0x7FFF ) /*0x100187e0*/
{
if ( v31 < -32767 ) /*0x100187f2*/
*(_DWORD *)(v30 + 4 * v17 - 4) = -32767; /*0x100187f4*/
}
else
{
*(_DWORD *)(v30 + 4 * v17 - 4) = 0x7FFF; /*0x100187e2*/
}
v32 = v16[11]; /*0x100187fc*/
v33 = *(_DWORD *)(v32 + 4 * v17 - 4); /*0x100187ff*/
if ( v33 <= 0x7FFF ) /*0x10018809*/
{
if ( v33 < -32767 ) /*0x1001881b*/
*(_DWORD *)(v32 + 4 * v17 - 4) = -32767; /*0x1001881d*/
}
else
{
*(_DWORD *)(v32 + 4 * v17 - 4) = 0x7FFF; /*0x1001880b*/
}
v34 = v16[12]; /*0x10018825*/
v35 = *(_DWORD *)(v34 + 4 * v17 - 4); /*0x10018828*/
if ( v35 <= 0x7FFF ) /*0x10018832*/
{
if ( v35 < -32767 ) /*0x10018844*/
*(_DWORD *)(v34 + 4 * v17 - 4) = -32767; /*0x10018846*/
}
else
{
*(_DWORD *)(v34 + 4 * v17 - 4) = 0x7FFF; /*0x10018834*/
}
}
}
while ( v17 < a2 ); /*0x10018850*/
}
LeaveCriticalSection(lpCriticalSection); /*0x1001885b*/
}
