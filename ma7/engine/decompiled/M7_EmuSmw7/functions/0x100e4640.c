// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E4640
// address: 0x100e4640
// end: 0x100e4777
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E4640@<eax>(int a1@<edi>, int a2@<esi>)
{
int v3; // eax
int v4; // [esp+4h] [ebp-28h] BYREF
int v5; // [esp+8h] [ebp-24h] BYREF
__int16 v6; // [esp+Ch] [ebp-20h] BYREF
char v7; // [esp+Eh] [ebp-1Eh]
char v8; // [esp+Fh] [ebp-1Dh]
int *v9; // [esp+10h] [ebp-1Ch]
int v10; // [esp+14h] [ebp-18h]
__int16 v11; // [esp+18h] [ebp-14h] BYREF
char v12; // [esp+1Ah] [ebp-12h]
char v13; // [esp+1Bh] [ebp-11h]
int *v14; // [esp+1Ch] [ebp-10h]
int v15; // [esp+20h] [ebp-Ch]
int v16; // [esp+24h] [ebp-8h]

v11 = 0; /*0x100e4652*/
v12 = 0; /*0x100e4657*/
v13 = 0; /*0x100e465b*/
v14 = nullptr; /*0x100e465f*/
v15 = 0; /*0x100e4663*/
v16 = 0; /*0x100e4667*/
v6 = 0; /*0x100e466b*/
v7 = 0; /*0x100e4670*/
v8 = 0; /*0x100e4674*/
v9 = nullptr; /*0x100e4678*/
v10 = 0; /*0x100e467c*/
LOBYTE(v4) = 0; /*0x100e4680*/
LOBYTE(v5) = 0; /*0x100e4684*/
if ( a1 == 1 || a1 == 16 ) /*0x100e468d*/
{
v6 = 255; /*0x100e4705*/
v10 = 1; /*0x100e470c*/
v7 = 67; /*0x100e4714*/
v8 = 48; /*0x100e4719*/
v9 = &v4; /*0x100e471e*/
if ( (int)sub_101016F0(a1: a2, a2: 65546, a3: &v6) < 0 ) /*0x100e472c*/
return -1; /*0x100e472c*/
v8 = 49; /*0x100e473d*/
v9 = &v5; /*0x100e4742*/
v3 = sub_101016F0(a1: a2, a2: 65546, a3: &v6); /*0x100e4746*/
}
else
{
v11 = 255; /*0x100e469c*/
v15 = 1; /*0x100e46a3*/
v12 = 67; /*0x100e46ab*/
v13 = 48; /*0x100e46b0*/
v14 = &v4; /*0x100e46b5*/
if ( sub_100FD080(a1: a2, a2: 10, a3: 0, a4: (int)&v11) < 0 ) /*0x100e46c3*/
return -1; /*0x100e46d5*/
v13 = 49; /*0x100e46e3*/
v14 = &v5; /*0x100e46e8*/
v3 = sub_100FD080(a1: a2, a2: 10, a3: 0, a4: (int)&v11); /*0x100e46ec*/
}
if ( v3 < 0 ) /*0x100e4750*/
return -1; /*0x100e4750*/
return sub_1023F430(a1); /*0x100e46c8*/
}
