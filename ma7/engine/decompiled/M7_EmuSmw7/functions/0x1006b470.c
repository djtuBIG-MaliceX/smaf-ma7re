// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006B470
// address: 0x1006b470
// end: 0x1006b5ba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1006B470@<eax>(int a1@<ebx>, unsigned int a2)
{
int result; // eax
int v3; // ecx
int v4; // edi
unsigned int v5; // esi
int v6; // esi

if ( dword_1095A318 == 0 ) /*0x1006b477*/
return -1; /*0x1006b479*/
if ( a2 > dword_1095A31C || dword_1095A320 != -1 && a2 > dword_1095A320 ) /*0x1006b49e*/
return -2; /*0x1006b48b*/
result = sub_1006B230(a1, a2: 0); /*0x1006b4a2*/
if ( result == 0 ) /*0x1006b4ac*/
{
sub_10024400(); /*0x1006b4b2*/
sub_100DF850(a1: 17, a2: 4); /*0x1006b4bb*/
sub_100DF850(a1: 18, a2: 0); /*0x1006b4c4*/
if ( byte_1095A314 != 1 && (dword_1095A328 == 2 || dword_1095A328 == 3) && (unsigned int)dword_1095A330 <= 0x5DC0 ) /*0x1006b4fe*/
{
sub_100DF850(a1: 17, a2: 25); /*0x1006b517*/
sub_100DF850(a1: 18, a2: 3); /*0x1006b520*/
byte_1095A312 = 1; /*0x1006b525*/
}
else
{
sub_100DF850(a1: 17, a2: 25); /*0x1006b500*/
sub_100DF850(a1: 18, a2: 0); /*0x1006b509*/
byte_1095A312 = 0; /*0x1006b50e*/
}
v4 = dword_1095A320; /*0x1006b531*/
dword_1095A324 = a2; /*0x1006b53a*/
if ( dword_1095A320 == -1 || a2 != dword_1095A320 ) /*0x1006b544*/
{
v5 = sub_1006A9B0(a1: v3, a2: 0x4000u); /*0x1006b550*/
if ( v5 >= 4 || byte_1095A311 != 1 ) /*0x1006b55e*/
{
sub_1006AA60(a1: a2 + dword_1095A318, a2: v5); /*0x1006b569*/
v4 = dword_1095A320; /*0x1006b56e*/
}
dword_1095A324 += v5; /*0x1006b577*/
}
if ( v4 != -1 && dword_1095A324 == v4 ) /*0x1006b588*/
byte_1095A310 = 1; /*0x1006b58a*/
sub_100DF850(a1: 17, a2: 24); /*0x1006b595*/
sub_100DF850(a1: 18, a2: 8); /*0x1006b59e*/
v6 = sub_1006B230(a1, a2: 1); /*0x1006b5ad*/
sub_100243D0(); /*0x1006b5af*/
return v6; /*0x1006b5b5*/
}
return result; /*0x1006b47c*/
}
