// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10043650
// address: 0x10043650
// end: 0x100437b7
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_10043650()
{
unsigned int v0; // kr00_4
unsigned int v1; // kr04_4
BOOL v12; // edx
int v13; // eax
int v14; // edx
int v15; // [esp+30h] [ebp-20h]
int v16; // [esp+34h] [ebp-1Ch]
int v17; // [esp+38h] [ebp-18h]
char v18; // [esp+3Ch] [ebp-14h]
unsigned int v19; // [esp+40h] [ebp-10h]
int v20; // [esp+48h] [ebp-8h]
int v21; // [esp+4Ch] [ebp-4h]

v0 = __readeflags(); /*0x1004365c*/
__writeeflags(v0 ^ 0x200000); /*0x10043666*/
v1 = __readeflags(); /*0x10043667*/
if ( v1 == v0 ) /*0x1004366b*/
{
v21 = 0; /*0x1004369d*/
v20 = 0; /*0x100436a0*/
v15 = 0; /*0x100436a3*/
v16 = 0; /*0x100436a6*/
v19 = 0; /*0x100436a9*/
v18 = 0; /*0x100436af*/
v17 = 0; /*0x100436b2*/
}
else
{
__writeeflags(v0); /*0x10043672*/
_EAX = 0; /*0x10043673*/
__asm { cpuid } /*0x10043675*/
v21 = _EAX; /*0x10043677*/
v20 = _EBX; /*0x1004367a*/
v15 = _ECX; /*0x1004367d*/
v16 = _EDX; /*0x10043680*/
_EAX = 1; /*0x10043683*/
__asm { cpuid } /*0x10043688*/
v19 = _EAX; /*0x1004368a*/
v18 = _ECX; /*0x10043690*/
v17 = _EDX; /*0x10043693*/
}
v12 = v20 == 1970169159 && v16 == 1231384169 && v15 == 1818588270; /*0x100436d3*/
if ( v21 != 0 ) /*0x100436e1*/
{
if ( v12 ) /*0x100436e9*/
{
v13 = (v19 >> 8) & 0xF; /*0x100436f5*/
switch ( v13 ) /*0x100436fb*/
{
case 5: /*0x100436fb*/
if ( (v17 & 0x800000) != 0 ) /*0x10043705*/
v14 = 8; /*0x10043707*/
else
v14 = 2; /*0x10043711*/
break;
case 6: /*0x100436fb*/
if ( (v17 & 0x800000) != 0 ) /*0x10043728*/
v14 = 16; /*0x1004372a*/
else
v14 = 4; /*0x10043731*/
if ( (v17 & 0x1000000) != 0 ) /*0x1004373b*/
{
if ( (v17 & 0x2000000) != 0 ) /*0x10043742*/
v14 = 128; /*0x10043744*/
else
v14 = 32; /*0x1004374b*/
if ( (v17 & 0x4000000) != 0 ) /*0x10043755*/
v14 = 1024; /*0x10043757*/
if ( (v18 & 1) != 0 ) /*0x10043761*/
v14 = 2048; /*0x10043763*/
}
break;
case 15: /*0x100436fb*/
if ( (v17 & 0x4000000) != 0 ) /*0x10043777*/
v14 = 512; /*0x10043779*/
else
v14 = 1; /*0x10043780*/
if ( (v18 & 1) != 0 ) /*0x1004378a*/
v14 = 2048; /*0x1004378c*/
break;
default:
v14 = 1; /*0x10043793*/
break;
}
}
else
{
v14 = 1; /*0x1004379a*/
}
}
else
{
v14 = 1; /*0x100437a1*/
}
dword_10238AE4 = v14; /*0x100437a6*/
}
