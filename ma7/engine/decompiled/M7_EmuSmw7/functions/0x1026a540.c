// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026A540
// address: 0x1026a540
// end: 0x1026a652
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1026A540@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
int *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned __int8 v8; // cl
int v9; // eax

if ( (unsigned __int8)byte_107966D8 >= (unsigned __int8)byte_10795D5D ) /*0x1026a54c*/
return 0; /*0x1026a550*/
v3 = &dword_10795D68[6 * (unsigned __int8)byte_107966D8++]; /*0x1026a558*/
if ( v3 == nullptr || *v3 != 5 ) /*0x1026a572*/
return 0; /*0x1026a64e*/
if ( a2 < 5 ) /*0x1026a57d*/
return -3; /*0x1026a585*/
v4 = v3[2]; /*0x1026a586*/
if ( v4 == 0 ) /*0x1026a58c*/
{
v5 = dword_107966EC; /*0x1026a5bb*/
dword_107966EC = 0; /*0x1026a5c1*/
goto LABEL_11; /*0x1026a5c1*/
}
v5 = v4 - dword_107966E8; /*0x1026a597*/
dword_107966EC += dword_107966E8 - v4; /*0x1026a59b*/
dword_107966E8 = v3[2]; /*0x1026a5a4*/
if ( dword_107966F0 <= v5 ) /*0x1026a5b0*/
{
LABEL_11:
dword_107966F0 = 0; /*0x1026a5cb*/
goto LABEL_12; /*0x1026a5cb*/
}
dword_107966F0 -= v5; /*0x1026a5b4*/
LABEL_12:
v6 = sub_102694E0(a1: v5); /*0x1026a5d5*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x1026a5de*/
a1[v7] = -64; /*0x1026a5e3*/
v8 = *((_BYTE *)v3 + 5); /*0x1026a5e7*/
v9 = v7 + 1; /*0x1026a5ea*/
if ( v8 >= 0x80u ) /*0x1026a5f2*/
{
if ( v8 > 0xE3u ) /*0x1026a620*/
{
if ( v8 >= 0x80u ) /*0x1026a636*/
{
a1[v9] = -29; /*0x1026a648*/
return v9 + 1; /*0x1026a64d*/
}
}
else if ( v8 >= 0x80u ) /*0x1026a628*/
{
a1[v9] = v8; /*0x1026a62a*/
return v9 + 1; /*0x1026a62f*/
}
a1[v9] = 0x80; /*0x1026a63d*/
return v9 + 1; /*0x1026a642*/
}
if ( v8 > 0x63u ) /*0x1026a5f7*/
a1[v9] = 99; /*0x1026a614*/
else
a1[v9] = v8; /*0x1026a5fd*/
return v9 + 1; /*0x1026a550*/
}
