// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E5450
// address: 0x101e5450
// end: 0x101e54d1
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_101E5450(int a1@<ebx>)
{
int v1; // ebp
unsigned int v2; // edi
int v3; // esi
unsigned int v4; // eax
_BYTE *v5; // ecx
char *v6; // eax
int i; // esi
char v8; // dl
unsigned __int8 v9; // [esp+6h] [ebp-2h] BYREF
char v10; // [esp+7h] [ebp-1h] BYREF

v1 = *(_DWORD *)(a1 + 580); /*0x101e5452*/
if ( v1 != 0 ) /*0x101e545a*/
{
v2 = *(_DWORD *)(a1 + 584); /*0x101e545e*/
v3 = 0; /*0x101e5464*/
if ( v2 >= 0x28 ) /*0x101e5469*/
{
do /*0x101e5483*/
{
v4 = sub_101E5220(a1: v2 - v3, a2: (_BYTE *)(v3 + v1), a3: 8, a4: &v10, a5: &v9); /*0x101e5483*/
if ( v4 == 0 ) /*0x101e548d*/
break; /*0x101e548d*/
if ( v9 != 0 && v10 == 40 && v4 == 40 ) /*0x101e54a1*/
{
v5 = (_BYTE *)(a1 + 7284); /*0x101e54b6*/
v6 = (char *)(v1 + v3 + v9); /*0x101e54bc*/
for ( i = 32; i != 0; --i ) /*0x101e54be*/
{
v8 = *v6++; /*0x101e54c3*/
*v5++ = v8; /*0x101e54c6*/
}
return; /*0x101e54ca*/
}
v3 += v4; /*0x101e54a3*/
}
while ( v2 >= v3 + 40 ); /*0x101e5483*/
}
}
}
