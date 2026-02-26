int __fastcall getMinerInfo(char *a1)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  char *v5; // r4
  int v6; // r5
  int ChainBadCoreNumUserMode; // r0
  int v8; // r0
  int v9; // r0
  char v11[256]; // [sp+Ch] [bp+Ch] BYREF
  int v12; // [sp+10Ch] [bp+10Ch]
  int v13; // [sp+110h] [bp+110h]
  int chain_number; // [sp+114h] [bp+114h]
  int i; // [sp+118h] [bp+118h]
  int v16; // [sp+11Ch] [bp+11Ch]

  v16 = 0;
  if ( IsSomeBoardHasNoFreq )
  {
    strcpy(a1, "chainnum=0;");
    return *(_DWORD *)"chainnum=0;";
  }
  else
  {
    getFileSysComplieTime(v11);
    for ( i = 0; i <= 15; ++i )
    {
      if ( *((_DWORD *)&cgpu + i + 640568) )
      {
        chain_number = get_chain_number(i);
        if ( *((_BYTE *)&chain_pic_buf + 128 * i + 1) == 125 && *((_BYTE *)&chain_pic_buf + 128 * i + 40) == 35 )
        {
          v13 = 10
              * ((unsigned __int8)(16 * *((_BYTE *)&chain_pic_buf + 128 * i + 36))
               + (*((_BYTE *)&chain_pic_buf + 128 * i + 38) & 0xF));
          v2 = sprintf(&a1[v16], "chain%d_voltage=%d;", chain_number + 1, v13);
          v16 += v2;
          v3 = sprintf(
                 &a1[v16],
                 "chain%d_voladded=%d;",
                 chain_number + 1,
                 *((_BYTE *)&chain_pic_buf + 128 * i + 10) & 0x3F);
          v16 += v3;
          v12 = *((unsigned __int8 *)&chain_pic_buf + 128 * i + 2);
          v4 = sprintf(&a1[v16], "chain%d_basefreq=%s;", chain_number + 1, (&freq_pll_1385)[4 * v12]);
          v16 += v4;
          v5 = &a1[v16];
          v6 = chain_number + 1;
          ChainBadCoreNumUserMode = getChainBadCoreNumUserMode(i);
          v8 = sprintf(v5, "chain%d_badcore=%d;", v6, ChainBadCoreNumUserMode);
          v16 += v8;
        }
      }
    }

    v9 = sprintf(&a1[v16], "chainnum=%d;", chain_number + 1);
    return sprintf(&a1[v16 + v9], "version=%s;", v11);
  }
}
