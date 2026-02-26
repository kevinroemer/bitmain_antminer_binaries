int __fastcall poolstatus(int a1, int a2, int a3, int a4)
{
  int result; // r0
  int v5; // r3
  int v6; // r3
  _DWORD *v7; // r0
  _DWORD *v8; // r0
  _DWORD *v9; // r0
  double v10; // d5
  double v11; // d7
  double v12; // d6
  _DWORD *v13; // r0
  double v14; // d5
  double v15; // d7
  double v16; // d6
  char **v17; // r0
  int v18; // r5
  int v20; // r4
  int v21; // r3
  const char *v22; // r3
  time_t v23; // r0
  int v24; // r0
  _DWORD *v25; // r0
  _DWORD *v26; // r0
  _DWORD *v27; // r0
  _DWORD *v28; // r0
  _DWORD *v29; // r0
  _DWORD *v30; // r0
  _DWORD *v31; // r0
  _DWORD *v32; // r0
  _DWORD *v33; // r0
  _DWORD *v34; // r0
  _DWORD *v35; // r0
  _DWORD *v36; // r0
  _DWORD *v37; // r0
  _DWORD *v38; // r0
  _DWORD *v39; // r0
  _DWORD *v40; // r0
  _DWORD *v41; // r0
  _DWORD *v42; // r11
  const char *v43; // r0
  _DWORD *v44; // r0
  _DWORD *v45; // r0
  _DWORD *v46; // r0
  _DWORD *v47; // r0
  _DWORD *v48; // r0
  _DWORD *v49; // r0
  _DWORD *v50; // r0
  _DWORD *v51; // r0
  const char *v52; // r7
  _DWORD *v53; // r0
  _DWORD *v55; // [sp+10h] [bp-134h]
  const char *v56; // [sp+14h] [bp-130h]
  int v58; // [sp+24h] [bp-120h]
  int v59; // [sp+2Ch] [bp-118h] BYREF
  double v60; // [sp+30h] [bp-114h] BYREF
  double v61; // [sp+38h] [bp-10Ch] BYREF
  char s[256]; // [sp+40h] [bp-104h] BYREF

  memset(s, 0, sizeof(s));
  if ( !total_pools )
  {
    return message((unsigned int *)a1, 8, 0, 0, a4);
  }

  result = message((unsigned int *)a1, 7, 0, 0, a4);
  if ( a4 )
  {
    result = io_add((unsigned int *)a1, ",\"POOLS\":[");
    v59 = 0;
    v58 = result;
    if ( total_pools <= 0 )
    {
LABEL_x88C6:
      if ( v58 )
      {
        *(_BYTE *)(a1 + 13) = 1;
      }

      return result;
    }

LABEL_x846E:
    v6 = 0;
    v55 = nullptr;
    do
    {
      v20 = *(_DWORD *)(pools + 4 * v6);
      v18 = *(unsigned __int8 *)(v20 + 105);
      if ( !*(_BYTE *)(v20 + 105) )
      {
        v21 = *(_DWORD *)(v20 + 100);
        if ( v21 == 1 )
        {
          v52 = "Alive";
          if ( *(_BYTE *)(v20 + 97) )
          {
            v52 = "Dead";
          }
        }

        else if ( v21 )
        {
          v52 = "Rejecting";
          if ( v21 != 2 )
          {
            v52 = "Unknown";
          }
        }
        else
        {
          v52 = "Disabled";
        }

        v22 = "Y";
        if ( !*(_DWORD *)(v20 + 108) )
        {
          v22 = "N";
        }

        v56 = v22;
        if ( *(int *)(v20 + 352) > 0 )
        {
          v23 = time(nullptr);
          v24 = (v23 - *(_DWORD *)(v20 + 352)) & ~((v23 - *(_DWORD *)(v20 + 352)) >> 31);
          sprintf(s, "%d:%02d:%02d", v24 / 3600, v24 % 3600 / 60, v24 % 3600 % 60);
        }
        else
        {
          *(_WORD *)s = 48;
        }

        v25 = api_add_data_full(v55, "POOL", 6, (const char *)&v59, 0);
        v26 = api_add_data_full(v25, "URL", 0, *(const char **)(v20 + 164), 0);
        v27 = api_add_data_full(v26, "Status", 1, v52, 0);
        v28 = api_add_data_full(v27, "Priority", 6, (const char *)(v20 + 4), 0);
        v29 = api_add_data_full(v28, "Quota", 6, (const char *)(v20 + 56), 0);
        v30 = api_add_data_full(v29, "Long Poll", 1, v56, 0);
        v31 = api_add_data_full(v30, "Getworks", 7, (const char *)(v20 + 116), 0);
        v32 = api_add_data_full(v31, "Accepted", 11, (const char *)(v20 + 8), 0);
        v33 = api_add_data_full(v32, "Rejected", 11, (const char *)(v20 + 16), 0);
        v34 = api_add_data_full(v33, "Discarded", 7, (const char *)(v20 + 124), 0);
        v35 = api_add_data_full(v34, "Stale", 7, (const char *)(v20 + 120), 0);
        v36 = api_add_data_full(v35, "Get Failures", 7, (const char *)(v20 + 128), 0);
        v37 = api_add_data_full(v36, "Remote Failures", 7, (const char *)(v20 + 132), 0);
        v38 = api_add_data_full(v37, "User", 0, *(const char **)(v20 + 172), 0);
        v39 = api_add_data_full(v38, "Last Share Time", 1, s, 0);
        v40 = api_add_data_full(v39, "Diff", 1, (const char *)(v20 + 48), 0);
        v41 = api_add_data_full(v40, "Diff1 Shares", 11, (const char *)(v20 + 40), 0);
        v42 = v41;
        if ( *(_DWORD *)(v20 + 184) )
        {
          v43 = (const char *)proxytype(*(_DWORD *)(v20 + 180));
          v44 = api_add_data_full(v42, "Proxy Type", 2, v43, 0);
          v45 = api_add_data_full(v44, "Proxy", 0, *(const char **)(v20 + 184), 0);
        }
        else
        {
          v53 = api_add_data_full(v41, "Proxy Type", 2, &byte_609EC, 0);
          v45 = api_add_data_full(v53, "Proxy", 2, &byte_609EC, 0);
        }

        v46 = api_add_data_full(v45, "Difficulty Accepted", 24, (const char *)(v20 + 72), 0);
        v47 = api_add_data_full(v46, "Difficulty Rejected", 24, (const char *)(v20 + 80), 0);
        v48 = api_add_data_full(v47, "Difficulty Stale", 24, (const char *)(v20 + 88), 0);
        v49 = api_add_data_full(v48, "Last Share Difficulty", 24, (const char *)(v20 + 360), 0);
        v50 = api_add_data_full(v49, "Has Stratum", 14, (const char *)(v20 + 640), 0);
        v51 = api_add_data_full(v50, "Stratum Active", 14, (const char *)(v20 + 641), 0);
        if ( *(_BYTE *)(v20 + 641) )
        {
          v7 = api_add_data_full(v51, "Stratum URL", 0, *(const char **)(v20 + 576), 0);
        }
        else
        {
          v7 = api_add_data_full(v51, "Stratum URL", 2, &byte_609EC, *(_BYTE *)(v20 + 641));
        }

        v8 = api_add_data_full(v7, "Has GBT", 14, (const char *)(v20 + 736), 0);
        v9 = api_add_data_full(v8, "Best Share", 10, (const char *)(v20 + 368), 1);
        v10 = *(double *)(v20 + 80);
        v11 = v10 + *(double *)(v20 + 72) + *(double *)(v20 + 88);
        if ( v11 == 0.0 )
        {
          v12 = 0.0;
        }
        else
        {
          v12 = v10 / v11;
        }

        v60 = v12;
        v13 = api_add_data_full(v9, "Pool Rejected%", 25, (const char *)&v60, 0);
        v14 = *(double *)(v20 + 88);
        v15 = *(double *)(v20 + 72) + *(double *)(v20 + 80) + v14;
        if ( v15 == 0.0 )
        {
          v16 = 0.0;
        }
        else
        {
          v16 = v14 / v15;
        }

        v61 = v16;
        v17 = (char **)api_add_data_full(v13, "Pool Stale%", 25, (const char *)&v61, 0);
        if ( a4 )
        {
          v18 = v59 > 0;
        }

        result = print_data((unsigned int *)a1, v17, a4, v18);
        v55 = (_DWORD *)result;
      }

      v6 = v59 + 1;
    }
    while ( total_pools > ++v59 );

    goto LABEL_x88C6;
  }

  v5 = total_pools;
  if ( total_pools > 0 )
  {
    v5 = 0;
  }

  v59 = 0;
  if ( total_pools > 0 )
  {
    v58 = v5;
    goto LABEL_x846E;
  }

  return result;
}
