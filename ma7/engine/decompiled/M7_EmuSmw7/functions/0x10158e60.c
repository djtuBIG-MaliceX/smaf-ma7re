// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10158E60
// address: 0x10158e60
// end: 0x10158f65
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10158E60@<eax>(int a1@<eax>, int a2, int a3, int a4, int a5)
{
_DWORD *v5; // esi
char v6; // bl
CWnd *v7; // ecx
void (__cdecl *v8)(int, unsigned int); // edi
int v9; // ebx
int result; // eax
unsigned int v11; // [esp+10h] [ebp-8h]
int v12; // [esp+14h] [ebp-4h] BYREF

v11 = 0; /*0x10158e6d*/
v5 = (_DWORD *)(a1 + 840); /*0x10158e75*/
do /*0x10158f55*/
{
v6 = *(_BYTE *)((*v5 & 3) + a2 + 54); /*0x10158e85*/
v12 = 0; /*0x10158e8d*/
if ( (v6 & 0x40) != 0 ) /*0x10158e95*/
{
if ( sub_10004250() != 0 ) /*0x10158ea2*/
{
v9 = v6 & 3; /*0x10158ee3*/
result = sub_1018B260(a1: 1, a2: 134, a3: v9, a4: v5 + 2); /*0x10158eee*/
if ( result < 0 ) /*0x10158ef8*/
return result; /*0x10158ef8*/
result = sub_1018B260(a1: 1, a2: 129, a3: v9, a4: &v12); /*0x10158f07*/
if ( result < 0 ) /*0x10158f11*/
return result; /*0x10158f11*/
if ( a3 == 1 ) /*0x10158f18*/
{
result = sub_1018B260(a1: 1, a2: 164, a3: v9, a4: 0); /*0x10158f24*/
if ( result < 0 ) /*0x10158f2e*/
return result; /*0x10158f2e*/
*(_BYTE *)((*v5 & 3) + a2 + 50) = 0; /*0x10158f35*/
}
else
{
*(_BYTE *)((*v5 & 3) + a2 + 50) = 1; /*0x10158f41*/
}
}
else
{
v8 = *(void (__cdecl **)(int, unsigned int))(a2 + 92); /*0x10158ea4*/
if ( v8 != nullptr ) /*0x10158ea9*/
{
CWnd::UnlockRenderTarget(this: v7); /*0x10158eaf*/
v8(a1: a5 | (a4 << 8), a2: (v11 + 1024) | 0x10000); /*0x10158ed3*/
sub_1014ABF0(); /*0x10158ed8*/
}
}
}
v5 += 5; /*0x10158f4b*/
++v11; /*0x10158f51*/
}
while ( v11 < 4 ); /*0x10158f55*/
return 0; /*0x10158f5d*/
}
