int __fastcall tls_construct_cke_psk_preamble(_DWORD *a1, int a2)
{
  size_t v2; // r4
  unsigned int v4; // r0
  size_t v5; // r10
  int v6; // r7
  int v7; // r0
  bool v8; // zf
  int v9; // r8
  int v10; // r3
  int v11; // r3
  int v12; // r0
  int v13; // r5
  _DWORD *v14; // r0
  _DWORD *v16; // r0
  int v18; // [sp+Ch] [bp-190h]
  char s[132]; // [sp+14h] [bp-188h] BYREF
  _BYTE v20[260]; // [sp+98h] [bp-104h] BYREF

  v2 = a1[304];
  if ( v2 )
  {
    memset(s, 0, 129u);
    v4 = ((int (__fastcall *)(_DWORD *, _DWORD, char *, int, _BYTE *, int))v2)(
           a1,
           *(_DWORD *)(a1[285] + 400),
           s,
           128,
           v20,
           256);
    v2 = v4;
    if ( v4 > 256 )
    {
      v9 = 0;
      v2 = 256;
      v5 = 0;
      ossl_statem_fatal(a1, 40, 407, 68, (int)"ssl/statem/statem_clnt.c", 2915);
      v6 = 0;
      v13 = 0;
    }

    else if ( v4 )
    {
      v5 = strlen(s);
      if ( v5 > 128 )
      {
        v9 = 0;
        v14 = a1;
        v6 = 0;
        v13 = 0;
        ossl_statem_fatal(v14, 80, 407, 68, (int)"ssl/statem/statem_clnt.c", 2928);
      }
      else
      {
        v6 = CRYPTO_memdup(v20, v2, "ssl/statem/statem_clnt.c", 2932);
        v7 = CRYPTO_strdup(s, "ssl/statem/statem_clnt.c", 2933);
        v8 = v7 == 0;
        if ( v7 )
        {
          v8 = v6 == 0;
        }

        v9 = v7;
        v10 = v8;
        v18 = v10;
        if ( v8 )
        {
          v16 = a1;
          v13 = 0;
          ossl_statem_fatal(v16, 80, 407, 65, (int)"ssl/statem/statem_clnt.c", 2936);
        }
        else
        {
          CRYPTO_free(*(_DWORD *)(a1[31] + 600), "ssl/statem/statem_clnt.c", 2940);
          v11 = a1[31];
          v12 = a1[285];
          *(_DWORD *)(v11 + 600) = v6;
          *(_DWORD *)(v11 + 604) = v2;
          CRYPTO_free(*(_DWORD *)(v12 + 404), "ssl/statem/statem_clnt.c", 2944);
          *(_DWORD *)(a1[285] + 404) = v9;
          v9 = WPACKET_sub_memcpy__(a2, s, v5, 2);
          if ( v9 )
          {
            v9 = v18;
            v13 = 1;
            v6 = v18;
          }
          else
          {
            v6 = 0;
            ossl_statem_fatal(a1, 80, 407, 68, (int)"ssl/statem/statem_clnt.c", 2950);
            v13 = 0;
          }
        }
      }
    }
    else
    {
      v9 = 0;
      ossl_statem_fatal(a1, 40, 407, 223, (int)"ssl/statem/statem_clnt.c", 2921);
      v6 = v2;
      v5 = v2;
      v13 = v2;
    }
  }
  else
  {
    v9 = 0;
    v6 = 0;
    ossl_statem_fatal(a1, 80, 407, 224, (int)"ssl/statem/statem_clnt.c", 2903);
    v5 = 0;
    v13 = 0;
  }

  OPENSSL_cleanse((int)v20, v2);
  OPENSSL_cleanse((int)s, 129u);
  CRYPTO_clear_free(v6, v2, (size_t)"ssl/statem/statem_clnt.c");
  CRYPTO_clear_free(v9, v5, (size_t)"ssl/statem/statem_clnt.c");
  return v13;
}
