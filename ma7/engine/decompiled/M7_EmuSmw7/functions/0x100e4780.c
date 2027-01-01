// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E4780
// address: 0x100e4780
// end: 0x100e48bb
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_100E4780@<eax>(int a1@<eax>, _BYTE *a2, int a3, int a4)
{
int v4; // ebp
_BYTE *v6; // eax
int v8; // edi
_BYTE *v9; // esi
unsigned __int16 v10; // cx
int v11; // ecx
unsigned __int16 v12; // dx
int v13; // edx
unsigned int v14; // ecx
int v15; // [esp+8h] [ebp-8h] BYREF
unsigned int v16; // [esp+Ch] [ebp-4h] BYREF

v4 = 0; /*0x100e4784*/
v15 = 0; /*0x100e478b*/
v16 = 0; /*0x100e478f*/
if ( a1 > 0 && a1 < 8 ) /*0x100e4798*/
return 0; /*0x100e4798*/
v6 = sub_10027610(a1: a2, a2: 1296911684, a3: &v15); /*0x100e47a8*/
if ( v6 == nullptr ) /*0x100e47b2*/
return 0; /*0x100e47bb*/
v8 = v15; /*0x100e47bf*/
if ( a1 > 0 && a1 - 8 < v15 ) /*0x100e47ca*/
return 0; /*0x100e47d4*/
v9 = nullptr; /*0x100e47d5*/
if ( v15 < 8 ) /*0x100e47db*/
{
LABEL_20:
if ( sub_100FD080(a1: dword_104305F0[4 * a3 + a3 + a4], a2: 81, a3: 0, a4: (int)&v16) == 0 && v16 < 0x10 ) /*0x100e489b*/
v4 |= 0x10u; /*0x100e489d*/
if ( v9 != nullptr ) /*0x100e48a2*/
return v4 & 0xFFFFFFFB; /*0x100e48b0*/
}
else
{
while ( 1 ) /*0x100e47e7*/
{
HIBYTE(v10) = *v6; /*0x100e47e7*/
LOBYTE(v10) = v6[1]; /*0x100e47ed*/
v11 = (unsigned __int8)v6[3] | (((unsigned __int8)v6[2] | (v10 << 8)) << 8); /*0x100e47fc*/
HIBYTE(v12) = v6[4]; /*0x100e4800*/
LOBYTE(v12) = v6[5]; /*0x100e4803*/
v13 = ((unsigned __int8)v6[7] | (((unsigned __int8)v6[6] | (v12 << 8)) << 8)) + 8; /*0x100e4814*/
if ( v13 < 8 || v13 > v8 ) /*0x100e4822*/
break; /*0x100e4822*/
if ( v11 == 1129206857 ) /*0x100e482e*/
{
v9 = v6; /*0x100e485d*/
}
else if ( v11 == 1196708352 ) /*0x100e4836*/
{
v4 |= 4u; /*0x100e4858*/
}
else
{
v14 = v11 & 0xFFFFFF00; /*0x100e4838*/
if ( v14 == 1096045056 ) /*0x100e4844*/
{
v4 |= 2u; /*0x100e4853*/
}
else if ( v14 == 1297371648 ) /*0x100e484c*/
{
v4 |= 1u; /*0x100e484e*/
}
}
v8 -= v13; /*0x100e485f*/
v6 += v13; /*0x100e4861*/
if ( v8 < 8 ) /*0x100e4866*/
goto LABEL_20; /*0x100e4866*/
}
}
return 0; /*0x100e47b4*/
}
