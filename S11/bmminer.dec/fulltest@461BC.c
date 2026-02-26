int __fastcall fulltest(unsigned int *a1, unsigned int *a2)
{
  unsigned int *v2; // r3
  unsigned int *v3; // r2
  unsigned int v4; // r5
  unsigned int v5; // t1
  unsigned int v6; // t1
  bool v7; // cf
  int v8; // r4
  unsigned int v10; // r5
  unsigned int v11; // r2
  unsigned int v12; // r7
  unsigned int v13; // r6
  unsigned int v14; // r2
  unsigned int v15; // r5
  unsigned int v16; // r12
  unsigned int v17; // r6
  unsigned int v18; // r7
  unsigned int v19; // r3
  unsigned int v20; // r2
  unsigned int v21; // r5
  unsigned int v22; // r3
  unsigned int v23; // r2
  unsigned int v24; // r6
  unsigned int v25; // r7
  unsigned int v26; // lr
  unsigned int v27; // r5
  unsigned int v28; // r6
  unsigned int v29; // r2
  unsigned int v30; // r3
  char *v31; // r6
  const char *v32; // r0
  char *v33; // r5
  const char *v34; // r3
  _DWORD v35[8]; // [sp+8h] [bp-840h] BYREF
  _DWORD v36[8]; // [sp+28h] [bp-820h] BYREF
  char s[2048]; // [sp+48h] [bp-800h] BYREF

  v2 = a1 + 8;
  v3 = a2 + 8;
  while ( 1 )
  {
    v5 = *--v2;
    v4 = v5;
    v6 = *--v3;
    v7 = v4 >= v6;
    if ( v4 > v6 )
    {
      break;
    }

    if ( !v7 || v2 == a1 )
    {
      v8 = 1;
      goto LABEL_x1E2;
    }
  }

  v8 = 0;

LABEL_x1E2:
  if ( !opt_debug )
  {
    return v8;
  }

  v10 = a1[5];
  v11 = bswap32(a1[6]);
  v35[0] = bswap32(a1[7]);
  v12 = a1[3];
  v13 = bswap32(v10);
  v35[1] = v11;
  v14 = a1[2];
  v15 = a1[4];
  v16 = bswap32(v12);
  v35[2] = v13;
  v17 = *a1;
  v18 = a1[1];
  v19 = bswap32(v14);
  v20 = a2[6];
  v35[3] = bswap32(v15);
  v21 = a2[7];
  v35[5] = v19;
  v22 = bswap32(v20);
  v35[7] = bswap32(v17);
  v23 = a2[4];
  v24 = a2[5];
  v35[6] = bswap32(v18);
  v36[0] = bswap32(v21);
  v25 = bswap32(v23);
  v26 = bswap32(v24);
  v27 = a2[2];
  v28 = a2[3];
  v29 = a2[1];
  v36[1] = v22;
  v30 = *a2;
  v35[4] = v16;
  v36[2] = v26;
  v36[7] = bswap32(v30);
  v36[4] = bswap32(v28);
  v36[5] = bswap32(v27);
  v36[6] = bswap32(v29);
  v36[3] = v25;
  v31 = bin2hex((unsigned __int8 *)v35, 32);
  v32 = bin2hex((unsigned __int8 *)v36, 32);
  v33 = (char *)v32;
  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      v34 = "YES (hash <= target)";
      if ( !v8 )
      {
        v34 = "no (false positive; hash > target)";
      }

      snprintf(s, 2048u, " Proof: %s\nTarget: %s\nTrgVal? %s", v31, v32, v34);
      applog(7, s, 0);
    }
  }

  free(v31);
  free(v33);
  return v8;
}
