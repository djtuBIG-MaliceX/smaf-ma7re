// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Hw_Initialize
// address: 0x10007720
// end: 0x10007adf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall Hw_Initialize@<eax>(int a1@<ebx>, int a2@<edi>, int a3@<esi>, int a4, char a5, int (*a6)(void))
{
void *v7; // eax
int v8; // edx
void *v9; // ecx
int v10; // ebx
int v11; // [esp+0h] [ebp-28h] BYREF
void *Block; // [esp+4h] [ebp-24h]
int v13; // [esp+8h] [ebp-20h]
int *v14; // [esp+18h] [ebp-10h]
int v15; // [esp+24h] [ebp-4h]

v14 = &v11; /*0x1000773b*/
if ( a5 != 0 || a6 == nullptr || a4 != 22050 && a4 != 24000 && a4 != 32000 && a4 != 44100 && a4 != 48000 ) /*0x1000777f*/
return -2; /*0x10007781*/
if ( (unsigned __int8)byte_101FE040 != 255 ) /*0x100077a0*/
return -1; /*0x100077a2*/
InitializeCriticalSection(lpCriticalSection: &CriticalSection); /*0x100077ba*/
EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x100077c8*/
v11 = 0; /*0x100077d1*/
v7 = operator new(a1: 4u); /*0x100077da*/
v8 = a4; /*0x100077df*/
v13 = 0; /*0x100077e5*/
Block = v7; /*0x100077ec*/
v15 = 0; /*0x100077ef*/
if ( v7 != nullptr ) /*0x100077f8*/
{
v11 = 1; /*0x10007803*/
v13 = 1; /*0x10007806*/
sub_1000102C(this: Block, a2: a4); /*0x10007809*/
v8 = a4; /*0x1000780e*/
v9 = Block; /*0x10007811*/
v11 = 0; /*0x10007814*/
}
else
{
v9 = nullptr; /*0x1000781d*/
}
dword_10221538 = (int)v9; /*0x1000781f*/
v15 = -1; /*0x10007825*/
if ( v9 == nullptr ) /*0x1000782e*/
return -1; /*0x10007830*/
sub_10001670(a1: v8); /*0x10007844*/
if ( sub_10002DA0(a1, a2, a3, a4, a5: dword_10221538) < 0 ) /*0x10007860*/
return -1; /*0x10007862*/
if ( (int)sub_10039F5C(a1: a4, a2: dword_10221538) < 0 ) /*0x10007889*/
return -1; /*0x1000788b*/
if ( (int)sub_10009218(a1: a4, a2: dword_10221538) < 0 ) /*0x100078b2*/
return -1; /*0x100078b4*/
if ( sub_10003620(a1: a4, a2: dword_10221538) < 0 ) /*0x100078db*/
return -1; /*0x100078dd*/
if ( sub_100025CC(a1, a2, a3, a4) < 0 ) /*0x100078fe*/
return -1; /*0x10007900*/
if ( sub_100022E4(a1, a2, a3, a4) < 0 ) /*0x10007921*/
return -1; /*0x10007923*/
if ( sub_10001AE4(a1, a2, a3, a4) < 0 ) /*0x10007944*/
return -1; /*0x10007946*/
byte_102214F4 = 0; /*0x10007960*/
byte_101FE040 = 0; /*0x1000796d*/
dword_101FE044 = a4; /*0x10007973*/
dword_102214D8 = a6; /*0x10007979*/
dword_102214EC = (a4 + 999) / 0x3E8u; /*0x10007989*/
sub_10008824(); /*0x1000798f*/
sub_1000966C(); /*0x10007994*/
sub_100089F0(); /*0x10007999*/
sub_10032664(); /*0x1000799e*/
sub_100328E4(); /*0x100079a3*/
sub_10006348(); /*0x100079a8*/
v10 = 100; /*0x100079ad*/
do /*0x100079cd*/
sub_1000675C(result: (_BYTE *)v10++, a2: 0); /*0x100079b9*/
while ( (unsigned __int8)v10 < 0x8Eu ); /*0x100079cd*/
sub_10032794(a1: 0, a2: 100, a3: 15); /*0x100079d5*/
sub_10032794(a1: 0, a2: 101, a3: 3); /*0x100079e0*/
sub_10032794(a1: 0, a2: 102, a3: 255); /*0x100079ee*/
sub_10032794(a1: 0, a2: 103, a3: 198); /*0x100079fc*/
sub_10032794(a1: 0, a2: 104, a3: 10); /*0x10007a07*/
sub_10032794(a1: 0, a2: 105, a3: 72); /*0x10007a12*/
sub_10032794(a1: 0, a2: 130, a3: 8); /*0x10007a20*/
sub_1000675C(result: (_BYTE *)0x64, a2: 15); /*0x10007a35*/
sub_1000675C(result: (_BYTE *)0x65, a2: 3); /*0x10007a4a*/
sub_1000675C(result: (_BYTE *)0x66, a2: 255); /*0x10007a5f*/
sub_1000675C(result: (_BYTE *)0x67, a2: 198); /*0x10007a74*/
sub_1000675C(result: (_BYTE *)0x68, a2: 10); /*0x10007a89*/
sub_1000675C(result: (_BYTE *)0x69, a2: 72); /*0x10007a9e*/
sub_1000675C(result: (_BYTE *)0x82, a2: 8); /*0x10007ab3*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10007ac0*/
return 0; /*0x10007786*/
}
