bool __fastcall fulltest(const unsigned __int8 *hash, const unsigned __int8 *target)
{
  int v3; // r2
  const unsigned __int8 *v4; // r0
  unsigned int v5; // r4
  unsigned int v6; // r0
  _BOOL4 v7; // r8
  unsigned int v9; // r10
  unsigned int v10; // r7
  unsigned int v11; // lr
  unsigned int v12; // r11
  unsigned int v13; // r6
  unsigned int v14; // r9
  unsigned int v15; // r12
  unsigned int v16; // r5
  unsigned int v17; // r3
  unsigned int v18; // r2
  unsigned int v19; // r10
  unsigned int v20; // r7
  unsigned int v21; // r3
  unsigned int v22; // r11
  unsigned int v23; // r3
  unsigned int v24; // r5
  unsigned int v25; // lr
  unsigned int v26; // r3
  unsigned int v27; // r6
  unsigned int v28; // r3
  unsigned int v29; // r1
  unsigned int v30; // r9
  char *v32; // r6
  char *v33; // r5
  const char *v34; // r4
  unsigned __int8 hash_swap[32]; // [sp+8h] [bp-844h] BYREF
  unsigned __int8 target_swap[32]; // [sp+28h] [bp-824h] BYREF
  char tmp42[2052]; // [sp+48h] [bp-804h] BYREF

  v3 = 0;
  while ( 1 )
  {
    v4 = &target[v3];
    v5 = *(_DWORD *)&hash[v3 + 28];
    v3 -= 4;
    v6 = *((_DWORD *)v4 + 7);
    if ( v5 > v6 )
    {
      break;
    }

    if ( v5 < v6 || v3 == -32 )
    {
      v7 = 1;
      goto LABEL_x2AE;
    }
  }

  v7 = 0;

LABEL_x2AE:
  if ( opt_debug )
  {
    v9 = *((_DWORD *)hash + 2);
    v10 = bswap32(*((_DWORD *)hash + 7));
    v11 = bswap32(*((_DWORD *)hash + 6));
    v12 = *(_DWORD *)hash;
    v13 = bswap32(*((_DWORD *)hash + 5));
    v14 = *((_DWORD *)hash + 3);
    v15 = *((_DWORD *)hash + 1);
    v16 = bswap32(*((_DWORD *)hash + 4));
    v17 = *((_DWORD *)target + 7);
    v18 = bswap32(v9);
    *(_DWORD *)hash_swap = v10;
    v19 = bswap32(v12);
    *(_DWORD *)&hash_swap[4] = v11;
    v20 = bswap32(v17);
    v21 = *((_DWORD *)target + 6);
    *(_DWORD *)&hash_swap[8] = v13;
    *(_DWORD *)&hash_swap[12] = v16;
    v22 = bswap32(v21);
    v23 = *((_DWORD *)target + 5);
    v24 = *((_DWORD *)target + 2);
    *(_DWORD *)&hash_swap[16] = bswap32(v14);
    v25 = bswap32(v23);
    v26 = *((_DWORD *)target + 4);
    *(_DWORD *)&hash_swap[20] = v18;
    *(_DWORD *)&hash_swap[24] = bswap32(v15);
    v27 = bswap32(v26);
    v28 = *((_DWORD *)target + 3);
    v29 = *(_DWORD *)target;
    v30 = *((_DWORD *)target + 1);
    *(_DWORD *)&target_swap[8] = v25;
    *(_DWORD *)&target_swap[12] = v27;
    *(_DWORD *)&target_swap[16] = bswap32(v28);
    *(_DWORD *)&target_swap[20] = bswap32(v24);
    *(_DWORD *)&target_swap[24] = bswap32(v30);
    *(_DWORD *)&target_swap[28] = bswap32(v29);
    *(_DWORD *)&hash_swap[28] = v19;
    *(_DWORD *)target_swap = v20;
    *(_DWORD *)&target_swap[4] = v22;
    v32 = bin2hex(hash_swap, 32u);
    v33 = bin2hex(target_swap, 32u);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      v34 = "YES (hash <= target)";
      if ( !v7 )
      {
        v34 = "no (false positive; hash > target)";
      }

      snprintf(tmp42, 2048u, " Proof: %s\nTarget: %s\nTrgVal? %s", v32, v33, v34);
      applog(7, tmp42, 0);
    }

    free(v32);
    free(v33);
  }

  return v7;
}
