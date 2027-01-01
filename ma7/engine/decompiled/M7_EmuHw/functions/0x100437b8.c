// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100437B8
// address: 0x100437b8
// end: 0x100439c4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100437B8@<eax>(int a1@<ebx>)
{
int i; // eax
int v32; // ebx
int result; // eax
int v34; // eax
int v35; // edx
unsigned int v36; // edx
int j; // ecx
int v38; // esi
int v39; // ebx
_DWORD v40[7]; // [esp+0h] [ebp-74h] BYREF
int v41; // [esp+1Ch] [ebp-58h]
int v42; // [esp+20h] [ebp-54h]
int v43; // [esp+24h] [ebp-50h]
_DWORD v44[4]; // [esp+28h] [ebp-4Ch]
int v45; // [esp+38h] [ebp-3Ch]
int v46; // [esp+3Ch] [ebp-38h]
int v47; // [esp+40h] [ebp-34h]
int v48; // [esp+44h] [ebp-30h]
int v49; // [esp+48h] [ebp-2Ch]
int v50; // [esp+4Ch] [ebp-28h]
int v51; // [esp+50h] [ebp-24h]
int v52; // [esp+54h] [ebp-20h]
int v53; // [esp+58h] [ebp-1Ch]
int v54; // [esp+5Ch] [ebp-18h]
int v55; // [esp+60h] [ebp-14h]
int v56; // [esp+64h] [ebp-10h]
int v57; // [esp+68h] [ebp-Ch]

v42 = 0; /*0x100437be*/
strcpy((char *)v40, "GenuineIntel"); /*0x100437cf*/
for ( i = 0; i < 16; ++i ) /*0x100437e2*/
{
LOBYTE(v44[i]) = 0; /*0x100437e6*/
BYTE1(v44[i]) = 0; /*0x100437ea*/
BYTE2(v44[i]) = 0; /*0x100437ee*/
HIBYTE(v44[i]) = 0; /*0x100437f2*/
}
v57 = a1; /*0x100437fe*/
_EAX = 1; /*0x10043802*/
__asm { cpuid } /*0x10043807*/
v43 = _EBX; /*0x10043809*/
v41 = _EDX; /*0x1004380c*/
_EAX = 0; /*0x1004380f*/
__asm { cpuid } /*0x10043814*/
v40[4] = _EBX; /*0x10043816*/
v40[5] = _EDX; /*0x10043819*/
v40[6] = _ECX; /*0x1004381c*/
if ( v40[0] == _EBX && v40[1] == _EDX && v40[2] == _ECX ) /*0x10043834*/
{
v42 = 1; /*0x1004383a*/
if ( (__int16)_EAX >= 2 ) /*0x10043845*/
{
_EAX = 2; /*0x1004384b*/
__asm { cpuid } /*0x10043850*/
v44[0] = _EAX; /*0x10043852*/
v44[1] = _EBX; /*0x10043855*/
v44[2] = _ECX; /*0x10043858*/
v44[3] = _EDX; /*0x1004385b*/
if ( (char)_EAX > 1 ) /*0x10043860*/
{
_EAX = 2; /*0x10043866*/
__asm { cpuid } /*0x1004386b*/
v45 = _EAX; /*0x1004386d*/
v46 = _EBX; /*0x10043870*/
v47 = _ECX; /*0x10043873*/
v48 = _EDX; /*0x10043876*/
if ( (char)_EAX > 2 ) /*0x1004387b*/
{
_EAX = 2; /*0x10043881*/
__asm { cpuid } /*0x10043886*/
v49 = _EAX; /*0x10043888*/
v50 = _EBX; /*0x1004388b*/
v51 = _ECX; /*0x1004388e*/
v52 = _EDX; /*0x10043891*/
if ( (char)_EAX > 1 ) /*0x10043896*/
{
_EAX = 2; /*0x1004389c*/
__asm { cpuid } /*0x100438a1*/
if ( (char)_EAX > 1 ) /*0x100438a5*/
{
v53 = _EAX; /*0x100438ab*/
v54 = _EBX; /*0x100438ae*/
v55 = _ECX; /*0x100438b1*/
v56 = _EDX; /*0x100438b4*/
}
}
}
}
}
}
v32 = v57; /*0x100438b8*/
if ( v42 != 0 ) /*0x100438c0*/
{
LOBYTE(v44[0]) = 0; /*0x100438d5*/
LOBYTE(v45) = 0; /*0x100438d8*/
LOBYTE(v49) = 0; /*0x100438db*/
LOBYTE(v53) = 0; /*0x100438de*/
v34 = 3; /*0x100438e1*/
do /*0x10043910*/
{
if ( (*((_BYTE *)v44 + v34) & 0x80) != 0 ) /*0x100438f1*/
{
v35 = v34 + 4; /*0x100438f3*/
if ( !__OFSUB__(v34, v34 + 4) ) /*0x100438f8*/
{
do /*0x10043904*/
*((_BYTE *)v44 + v34++) = 0; /*0x100438fa*/
while ( v34 < v35 ); /*0x10043904*/
}
}
else
{
v35 = v34 + 4; /*0x10043908*/
}
v34 = v35; /*0x1004390b*/
}
while ( v35 < 64 ); /*0x10043910*/
v57 = v32; /*0x10043912*/
v36 = 0; /*0x1004391b*/
for ( j = 0; j < 64; ++j ) /*0x1004391d*/
{
v38 = 0; /*0x10043924*/
while ( *((unsigned __int8 *)v44 + j) != dword_1021FCA0[v38] ) /*0x10043932*/
{
v38 += 5; /*0x10043934*/
if ( v38 >= 405 ) /*0x1004393d*/
{
v36 = 0; /*0x10043948*/
goto LABEL_26; /*0x10043948*/
}
}
if ( dword_1021FCA8[v38] > v36 ) /*0x10043986*/
{
v36 = dword_1021FCA8[v38]; /*0x10043988*/
v39 = dword_1021FCAC[v38]; /*0x1004398a*/
if ( dword_1021FCB0[v38] == 1 ) /*0x1004399b*/
v39 *= 2; /*0x1004399d*/
dword_10238AEC = v39; /*0x1004399f*/
}
}
LABEL_26:
dword_10238AE8 = v36 << 10; /*0x1004394a*/
if ( (v41 & 0x4000000) != 0 ) /*0x1004395b*/
result = 2; /*0x1004395d*/
else
result = (v41 & 0x800000) != 0; /*0x10043969*/
}
else
{
dword_10238AE8 = 0; /*0x100438c2*/
result = 0; /*0x100438cc*/
}
dword_102202F4 = result; /*0x10043974*/
return result; /*0x10043979*/
}
