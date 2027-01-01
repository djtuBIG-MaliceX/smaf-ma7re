// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10231570
// address: 0x10231570
// end: 0x1023172b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10231570(int *a1, int a2, int a3, int a4, unsigned int a5)
{
unsigned int v6; // edi
int v7; // eax
unsigned int v8; // ecx
int v9; // ebx
unsigned int *v10; // ebp
char *v11; // ebx
unsigned int v12; // esi
int result; // eax
unsigned int v14; // eax
unsigned int v15; // ecx
int v16; // [esp+8h] [ebp+4h]

if ( a1 == nullptr ) /*0x10231577*/
return -2; /*0x10231577*/
if ( a4 == 0 ) /*0x10231583*/
return -2; /*0x10231583*/
v6 = a5; /*0x10231589*/
if ( a5 == 0 ) /*0x1023158f*/
return -2; /*0x1023158f*/
switch ( a2 ) /*0x1023159c*/
{
case 15: /*0x1023159c*/
v16 = 0; /*0x102315c0*/
break;
case 23: /*0x1023159c*/
v16 = 1; /*0x102315b6*/
break;
case 31: /*0x1023159c*/
v16 = 2; /*0x102315ac*/
break;
default:
return -2; /*0x10231724*/
}
v7 = *a1; /*0x102315c8*/
v8 = *((unsigned __int8 *)a1 + 1); /*0x102315ca*/
if ( v8 > 1 ) /*0x102315d5*/
return -2; /*0x102315d5*/
v9 = (unsigned __int8)byte_10698120[4 * v8 + (unsigned __int8)v7]; /*0x102315f5*/
v10 = (unsigned int *)(dword_10A8CC70 + 552 * v9); /*0x10231606*/
v11 = (char *)dword_10A8CC74 + 140 * v9; /*0x1023160b*/
v12 = *v10; /*0x10231613*/
if ( v10[1] < 0x800 ) /*0x10231616*/
return -3; /*0x10231618*/
result = sub_10266000(a1: v16, a2: *v10); /*0x10231628*/
if ( result >= 0 ) /*0x10231632*/
{
if ( a3 != 0 ) /*0x1023163a*/
{
v6 = 7 * (a5 >> 3); /*0x10231683*/
if ( (a5 & 7) != 0 ) /*0x10231689*/
v6 = v6 + (a5 & 7) - 1; /*0x1023168b*/
if ( v6 < 0x800 ) /*0x10231695*/
{
result = sub_1023C050(a1: v12, a2: a4, a3: a5); /*0x1023169e*/
if ( result < 0 ) /*0x102316a8*/
return result; /*0x102316a8*/
goto LABEL_18; /*0x102316a8*/
}
result = sub_1023C050(a1: v12, a2: a4, a3: 2341); /*0x102316cd*/
}
else
{
if ( a5 < 0x800 ) /*0x10231646*/
{
result = sub_1023BB80(a1: v12, a2: a4, a3: a5); /*0x1023164b*/
if ( result < 0 ) /*0x10231655*/
return result; /*0x10231655*/
LABEL_18:
result = sub_1023C1F0(a1: v12 + v6, a2: 2048 - v6, a3: 0); /*0x10231657*/
goto LABEL_26; /*0x1023166a*/
}
result = sub_1023BB80(a1: v12, a2: a4, a3: 2048); /*0x10231673*/
}
LABEL_26:
if ( result >= 0 ) /*0x102316d7*/
{
v14 = sub_101F4850(a1: -1, a2: v16, a3: v12, a4: *((_DWORD *)v11 + 24)); /*0x102316e9*/
result = sub_1023B900(a1: *((_DWORD *)v11 + 24), a2: v14); /*0x102316f3*/
if ( result >= 0 ) /*0x102316fd*/
{
v10[v16 + 4] = v12; /*0x10231703*/
v15 = v10[1]; /*0x1023170a*/
*v10 += 2048; /*0x1023171a*/
v10[1] = v15 - 2048; /*0x1023171d*/
}
}
}
return result; /*0x10231620*/
}
