_DWORD *__fastcall fe_frombytes(_DWORD *result, unsigned int *a2)
{
  unsigned int v2; // r6
  unsigned __int64 v3; // r4
  __int64 v4; // r8
  __int64 v5; // r6
  __int64 v6; // [sp+0h] [bp-C4h]
  unsigned __int64 v7; // [sp+8h] [bp-BCh]
  __int64 v8; // [sp+10h] [bp-B4h]
  unsigned __int64 v9; // [sp+18h] [bp-ACh]
  __int64 v10; // [sp+20h] [bp-A4h]
  __int64 v11; // [sp+28h] [bp-9Ch]
  __int64 v12; // [sp+30h] [bp-94h]
  unsigned int v13; // [sp+88h] [bp-3Ch]
  unsigned int v14; // [sp+90h] [bp-34h]
  __int64 v15; // [sp+90h] [bp-34h]
  __int64 v16; // [sp+98h] [bp-2Ch]
  __int64 v17; // [sp+A0h] [bp-24h]
  __int64 v18; // [sp+A0h] [bp-24h]
  unsigned int v19; // [sp+A8h] [bp-1Ch]

  v10 = 4LL
      * ((unsigned int)&gHistory_Result[10].asic_core_nonce_num[229][1231]
       & ((*((unsigned __int8 *)a2 + 31) << 16) | (*((unsigned __int8 *)a2 + 30) << 8) | *((unsigned __int8 *)a2 + 29)));
  v2 = *((unsigned __int8 *)a2 + 23) | (*((unsigned __int8 *)a2 + 24) << 8) | (*((unsigned __int8 *)a2 + 25) << 16);
  v7 = (unsigned __int64)(*((unsigned __int8 *)a2 + 4)
                        | (*((unsigned __int8 *)a2 + 5) << 8)
                        | (*((unsigned __int8 *)a2 + 6) << 16)) << 6;
  v6 = (v10 + 16777216) >> 25;
  v8 = 8LL
     * ((*((unsigned __int8 *)a2 + 12) << 16)
      | (*((unsigned __int8 *)a2 + 11) << 8)
      | (unsigned int)*((unsigned __int8 *)a2 + 10));
  v9 = __PAIR64__((32 * ((unsigned __int64)*((unsigned __int8 *)a2 + 25) >> 16)) | (v2 >> 27), 32 * v2);
  LODWORD(v17) = 8 * v6;
  HIDWORD(v17) = (v10 + 16777216) >> 54;
  v3 = (unsigned __int64)*((unsigned __int8 *)a2 + 22) << 16;
  v13 = (*((unsigned __int8 *)a2 + 14) << 8) | (*((unsigned __int8 *)a2 + 15) << 16) | *((unsigned __int8 *)a2 + 13);
  v14 = *((unsigned __int8 *)a2 + 20) | (*((unsigned __int8 *)a2 + 21) << 8) | v3;
  v19 = a2[4];
  HIDWORD(v12) = (4
                * (((unsigned __int64)*((unsigned __int8 *)a2 + 14) >> 24)
                 | ((unsigned __int64)*((unsigned __int8 *)a2 + 15) >> 16)))
               | (v13 >> 30);
  HIDWORD(v4) = ((((unsigned __int64)*((unsigned __int8 *)a2 + 21) >> 24) | HIDWORD(v3)) << 7) | (v14 >> 25);
  v11 = 32LL
      * ((*((unsigned __int8 *)a2 + 8) << 8)
       | (*((unsigned __int8 *)a2 + 9) << 16)
       | (unsigned int)*((unsigned __int8 *)a2 + 7));
  LODWORD(v12) = 4 * v13;
  LODWORD(v4) = v14 << 7;
  v15 = 2 * (v17 + v6) + v6 + *a2;
  v16 = ((v19 + 16777216LL) >> 25) + v4;
  v5 = v11 + ((__int64)(v7 + 16777216) >> 25) + 33554432;
  v18 = ((__int64)(v9 + 16777216) >> 25)
      + 16LL
      * (*((unsigned __int8 *)a2 + 26) | (*((unsigned __int8 *)a2 + 28) << 16) | (*((unsigned __int8 *)a2 + 27) << 8));
  *result = v15 - ((v15 + 33554432) & 0xFC000000);
  result[1] = ((v15 + 33554432) >> 26) + v7 - ((v7 + 16777216) & 0xFE000000);
  result[5] = ((((v8 + 16777216) >> 25) + v12 + 33554432) >> 26) + v19 - ((v19 + 16777216) & 0xFE000000);
  result[6] = v16 - ((v16 + 33554432) & 0xFC000000);
  result[2] = v11 + ((__int64)(v7 + 16777216) >> 25) - (v5 & 0xFC000000);
  result[7] = v9 - ((v9 + 16777216) & 0xFE000000) + ((v16 + 33554432) >> 26);
  result[9] = ((v18 + 33554432) >> 26) + v10 - ((v10 + 16777216) & 0xFE000000);
  result[3] = (v5 >> 26) + v8 - ((v8 + 16777216) & 0xFE000000);
  result[4] = ((v8 + 16777216) >> 25) + 4 * v13 - ((((v8 + 16777216) >> 25) + 4 * v13 + 33554432) & 0xFC000000);
  result[8] = v18 - ((v18 + 33554432) & 0xFC000000);
  return result;
}
