// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019BD40
// address: 0x1019bd40
// end: 0x1019be50
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019BD40(int a1)
{
int v1; // eax
int v2; // eax
int v3; // eax
int v4; // ecx

v1 = a1; /*0x1019bd40*/
if ( a1 <= 11 ) /*0x1019bd47*/
{
if ( a1 < 0 ) /*0x1019bd52*/
v1 = 0; /*0x1019bd54*/
}
else
{
v1 = 11; /*0x1019bd49*/
}
byte_10786192 = v1; /*0x1019bd64*/
if ( dword_10786180 < (unsigned int)dword_10786184 ) /*0x1019bd69*/
{
if ( dword_10786184 > (unsigned int)(dword_10786180 + 1) && *(_BYTE *)(dword_1078617C + dword_10786180) == 0x81 ) /*0x1019bd7e*/
{
if ( *(_BYTE *)(dword_1078617C + dword_10786180 + 1) == 0x94 ) /*0x1019bd85*/
{
if ( v1 != 4 && v1 != 11 ) /*0x1019bd8f*/
byte_10786192 = v1 + 1; /*0x1019bd93*/
dword_10786180 += 2; /*0x1019bda0*/
v2 = dword_10786E24 + 2; /*0x1019bda6*/
LABEL_18:
dword_10786E24 = v2; /*0x1019bdce*/
}
}
else if ( *(_BYTE *)(dword_1078617C + dword_10786180) == 35 ) /*0x1019bdaf*/
{
if ( v1 != 4 && v1 != 11 ) /*0x1019bdb9*/
byte_10786192 = v1 + 1; /*0x1019bdbd*/
++dword_10786180; /*0x1019bdc7*/
v2 = dword_10786E24 + 1; /*0x1019bdcd*/
goto LABEL_18; /*0x1019bdcd*/
}
}
v3 = sub_1019BC60(a1: 1u); /*0x1019bdd5*/
if ( v3 > 0 && v3 < 4 ) /*0x1019bde6*/
byte_10786193 = v3; /*0x1019bde8*/
v4 = (unsigned __int8)byte_10786192 + 12 * ((unsigned __int8)byte_10786193 + 3); /*0x1019be01*/
if ( (unsigned int)v4 > 0x7F ) /*0x1019be07*/
v4 += -12 - 12 * ((v4 - 128) / 0xCu); /*0x1019be23*/
if ( v4 >= 0 ) /*0x1019be27*/
byte_10786191 = v4; /*0x1019be47*/
else
byte_10786191 = v4 + 12 * ((-1 - v4) / 0xCu) + 12; /*0x1019be3f*/
return 0; /*0x1019be46*/
}
