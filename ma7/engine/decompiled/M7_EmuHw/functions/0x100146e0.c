// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100146E0
// address: 0x100146e0
// end: 0x10014be4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_100146E0(_DWORD *this)
{
int v1; // ebx
int v2; // esi
int v3; // ebp
int v4; // ebp
int v5; // ebp
int v6; // eax
int v7; // edi
int v8; // ebp
int v9; // edi
int v10; // ebp
int v11; // esi
__int64 v12; // rax
int v13; // edi
int v14; // ebp
__int64 v15; // rax
unsigned int result; // eax
int v17; // [esp+4h] [ebp-24h]
int v18; // [esp+4h] [ebp-24h]
int v19; // [esp+8h] [ebp-20h]
int v20; // [esp+Ch] [ebp-1Ch]
int v21; // [esp+10h] [ebp-18h]

v1 = *(this + 10795); /*0x100146ee*/
v2 = *(this + 10796); /*0x100146f4*/
*(this + v1 + 900485) = ((*(this + 4513) << 8) & 0x1FFFF /*0x10014726*/
| ((unsigned int)((unsigned __int64)(int)*(this + 4513) >> 9) << 17))
- (((int)*(this + v2 + 900485) * (__int64)(int)*(this + 4514)) >> 15);
v3 = (*(this + 4515) & 0x1FFFF | ((unsigned int)((unsigned __int64)(int)*(this + 4515) >> 17) << 17)) /*0x1001475d*/
- (((int)*(this + v2 + 900517) * (__int64)(int)*(this + 4516)) >> 15);
if ( v3 <= 0x7FFFFF ) /*0x10014765*/
{
if ( v3 < -8388608 ) /*0x10014775*/
v3 += 0x1000000; /*0x10014777*/
}
else
{
v3 -= 0x1000000; /*0x10014767*/
}
*(this + v1 + 900517) = v3; /*0x1001477d*/
*(this + v1 + 900549) = ((*(this + 4517) << 8) & 0x1FFFF /*0x100147b7*/
| ((unsigned int)((unsigned __int64)(int)*(this + 4517) >> 9) << 17))
- (((int)*(this + v2 + 900549) * (__int64)(int)*(this + 4518)) >> 15);
v4 = ((int)(((int)*(this + v2 + 900485) * (__int64)(int)*(this + 4519)) >> 15) * (__int64)(int)*(this + v2 + 900517)) >> 23; /*0x100147e4*/
if ( v4 <= 0x7FFFFF ) /*0x100147ec*/
{
if ( v4 < -8388608 ) /*0x100147fc*/
v4 += 0x1000000; /*0x100147fe*/
}
else
{
v4 -= 0x1000000; /*0x100147ee*/
}
v5 = (((int)*(this + v2 + 900549) * (__int64)(int)*(this + 4520)) >> 15) + abs32(v4); /*0x10014820*/
if ( v5 <= 0x7FFFFF ) /*0x10014828*/
{
if ( v5 < -8388608 ) /*0x10014837*/
v5 = -8388608; /*0x10014839*/
}
else
{
v5 = 0x7FFFFF; /*0x1001482a*/
}
v6 = (v5 * (__int64)v5) >> 23; /*0x1001484b*/
v17 = (v6 * (__int64)v6) >> 23; /*0x10014857*/
*(this + v1 + 900581) = v17; /*0x1001485b*/
v7 = (((int)*(this + v2 + 900613) * (__int64)(int)*(this + 4523)) >> 15) /*0x100148a5*/
+ (((int)*(this + v2 + 10819) * (__int64)(int)*(this + 4522)) >> 15)
+ (((int)*(this + v1 + 10819) * (__int64)(int)*(this + 4521)) >> 15);
*(this + v1 + 900613) = v7; /*0x100148a7*/
v8 = (((int)*(this + v2 + 900645) * (__int64)(int)*(this + 4526)) >> 15) /*0x100148f1*/
+ (((int)*(this + v2 + 10851) * (__int64)(int)*(this + 4525)) >> 15)
+ (((int)*(this + v1 + 10851) * (__int64)(int)*(this + 4524)) >> 15);
*(this + v1 + 900645) = v8; /*0x100148f3*/
*(this + v1 + 900677) = (((int)*(this + v2 + 900677) * (__int64)(int)*(this + 4529)) >> 15) /*0x1001493a*/
+ (((int)*(this + v2 + 900613) * (__int64)(int)*(this + 4528)) >> 15)
+ ((v7 * (__int64)(int)*(this + 4527)) >> 15);
*(this + v1 + 900709) = (((int)*(this + v2 + 900709) * (__int64)(int)*(this + 4532)) >> 15) /*0x10014981*/
+ (((int)*(this + v2 + 900645) * (__int64)(int)*(this + 4531)) >> 15)
+ ((v8 * (__int64)(int)*(this + 4530)) >> 15);
v19 = (((int)*(this + v2 + 900869) * (__int64)(int)*(this + 4535)) >> 15) /*0x100149cd*/
+ (((int)*(this + v2 + 900805) * (__int64)(int)*(this + 4534)) >> 15)
+ (((int)*(this + v2 + 900677) * (__int64)(int)*(this + 4533)) >> 15);
*(this + v1 + 900741) = v19; /*0x100149d1*/
v20 = (((int)*(this + v2 + 900901) * (__int64)(int)*(this + 4538)) >> 15) /*0x10014a23*/
+ (((int)*(this + v2 + 900837) * (__int64)(int)*(this + 4537)) >> 15)
+ (((int)*(this + v2 + 900709) * (__int64)(int)*(this + 4536)) >> 15);
*(this + v1 + 900773) = v20; /*0x10014a27*/
v9 = (((int)*(this + v2 + 900805) * (__int64)(int)*(this + 4539)) >> 15) + ((v19 * (__int64)v17) >> 23); /*0x10014a51*/
v10 = v2; /*0x10014a55*/
*(this + v1 + 900805) = v9; /*0x10014a57*/
v21 = v9; /*0x10014a5e*/
v11 = (((int)*(this + v2 + 900837) * (__int64)(int)*(this + 4540)) >> 15) + ((v20 * (__int64)v17) >> 23); /*0x10014a85*/
v12 = v9 * (__int64)v17; /*0x10014a87*/
v13 = v10; /*0x10014a89*/
*(this + v1 + 900837) = v11; /*0x10014a8b*/
v14 = (((int)*(this + v10 + 900869) * (__int64)(int)*(this + 4541)) >> 15) + (v12 >> 23); /*0x10014ab9*/
*(this + v1 + 900869) = v14; /*0x10014abf*/
v18 = (((int)*(this + v13 + 900901) * (__int64)(int)*(this + 4542)) >> 15) + ((v11 * (__int64)v17) >> 23); /*0x10014ae7*/
*(this + v1 + 900901) = v18; /*0x10014aeb*/
*(this + v1 + 10979) = ((v14 * (__int64)(int)*(this + 4547)) >> 15) /*0x10014b5e*/
+ ((v21 * (__int64)(int)*(this + 4546)) >> 15)
+ ((v19 * (__int64)(int)*(this + 4545)) >> 15)
+ (((int)*(this + v13 + 900677) * (__int64)(int)*(this + 4544)) >> 15)
+ (((int)*(this + v13 + 10819) * (__int64)(int)*(this + 4543)) >> 15);
v15 = v18 * (__int64)(int)*(this + 4552); /*0x10014bc9*/
result = (unsigned int)v15 >> 15; /*0x10014bcb*/
*(this + v1 + 11011) = (result | (HIDWORD(v15) << 17)) /*0x10014bd5*/
+ ((v11 * (__int64)(int)*(this + 4551)) >> 15)
+ ((v20 * (__int64)(int)*(this + 4550)) >> 15)
+ (((int)*(this + v13 + 900709) * (__int64)(int)*(this + 4549)) >> 15)
+ (((int)*(this + v13 + 10851) * (__int64)(int)*(this + 4548)) >> 15);
return result; /*0x10014bdc*/
}
