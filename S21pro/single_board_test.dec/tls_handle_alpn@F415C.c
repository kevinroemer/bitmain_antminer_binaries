int __fastcall tls_handle_alpn(_DWORD *a1)
{
  int v1; // r2
  int (__fastcall *v3)(_DWORD *, _BYTE *); // r5
  int v4; // r7
  int v5; // r0
  int v6; // r4
  int v8; // r4
  int v9; // r0
  _DWORD *v10; // r3
  int v11; // r5
  const void *v12; // r1
  int v13; // r0
  int v14; // r3
  int v15; // [sp+0h] [bp-10h]
  int v16; // [sp+4h] [bp-Ch]
  _BYTE n[5]; // [sp+Bh] [bp-5h] BYREF

  v1 = a1[308];
  v3 = *(int (__fastcall **)(_DWORD *, _BYTE *))(v1 + 368);
  *(_DWORD *)&n[1] = 0;
  if ( v3 )
  {
    v4 = a1[31];
    if ( *(_DWORD *)(v4 + 840) )
    {
      v16 = *(_DWORD *)(v1 + 372);
      v15 = *(_DWORD *)(v4 + 844);
      v5 = v3(a1, &n[1]);
      if ( !v5 )
      {
        CRYPTO_free(*(_DWORD *)(a1[31] + 832), "ssl/statem/statem_srvr.c", 2178);
        v8 = a1[31];
        v9 = CRYPTO_memdup(*(_DWORD *)&n[1], 0, "ssl/statem/statem_srvr.c", 2179);
        v10 = (_DWORD *)a1[31];
        *(_DWORD *)(v8 + 832) = v9;
        v6 = v10[208];
        if ( !v6 )
        {
          v10[209] = 0;
          ossl_statem_fatal(a1, 80, 562, 68, (int)"ssl/statem/statem_srvr.c", 2183);
          return v6;
        }

        v11 = a1[285];
        v10[207] = 0;
        v12 = *(const void **)(v11 + 484);
        v10[209] = 0;
        if ( v12 )
        {
          if ( *(_DWORD *)(v11 + 488) || memcmp(*(const void **)&n[1], v12, 0) )
          {
            v6 = a1[35];
            a1[364] = 0;
            if ( !v6 )
            {
              ossl_statem_fatal(a1, 80, 562, 68, (int)"ssl/statem/statem_srvr.c", 2209);
              return v6;
            }
          }
        }
        else
        {
          v6 = a1[35];
          a1[364] = 0;
          if ( !v6 )
          {
            v13 = CRYPTO_memdup(*(_DWORD *)&n[1], 0, "ssl/statem/statem_srvr.c", 2213);
            v14 = a1[285];
            *(_DWORD *)(v11 + 484) = v13;
            if ( *(_DWORD *)(v14 + 484) )
            {
              v6 = 1;
              *(_DWORD *)(v14 + 488) = 0;
            }
            else
            {
              ossl_statem_fatal(a1, 80, 562, 68, (int)"ssl/statem/statem_srvr.c", 2217);
            }

            return v6;
          }
        }

        return 1;
      }

      if ( v5 != 3 )
      {
        ossl_statem_fatal(a1, 120, 562, 235, (int)"ssl/statem/statem_srvr.c", 2227);
        return 0;
      }
    }
  }

  if ( *(_DWORD *)(a1[285] + 484) )
  {
    v6 = 1;
    a1[364] = 0;
    return v6;
  }

  return 1;
}
