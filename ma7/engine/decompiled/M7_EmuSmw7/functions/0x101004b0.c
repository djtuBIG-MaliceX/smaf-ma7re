// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101004B0
// address: 0x101004b0
// end: 0x1010057b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101004B0@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
{
int v3; // edx
int v5; // ecx
int result; // eax
_BYTE v7[4]; // [esp+4h] [ebp-30h] BYREF
int v8; // [esp+8h] [ebp-2Ch]
unsigned int v9; // [esp+Ch] [ebp-28h]
int v10; // [esp+1Ch] [ebp-18h]
int v11; // [esp+20h] [ebp-14h]

v3 = *(_DWORD *)(a1 + 72); /*0x101004b3*/
v5 = *(_DWORD *)(a1 + 68); /*0x101004b9*/
v8 = 0; /*0x101004c3*/
v10 = v5; /*0x101004cb*/
v11 = v3; /*0x101004cf*/
if ( a3 == 0 ) /*0x101004d3*/
{
result = sub_100FFEF0(a1: 3, a2: 0); /*0x10100562*/
if ( result < 0 || result == 6 ) /*0x10100571*/
return -1; /*0x10100573*/
return result; /*0x10100573*/
}
if ( a3 == 8 ) /*0x101004dd*/
{
if ( a2 != 0 ) /*0x1010052a*/
{
if ( sub_100FFEF0(a1: 8, a2: (int)v7) < 0 ) /*0x10100541*/
return -1; /*0x10100541*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x10100559*/
}
return -2; /*0x101004ec*/
}
if ( a3 != 9 || a2 == 0 ) /*0x101004ef*/
return -2; /*0x101004ef*/
if ( sub_100FFEF0(a1: 9, a2: (int)v7) < 0 ) /*0x10100506*/
return -1; /*0x10100510*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x101004e8*/
}
