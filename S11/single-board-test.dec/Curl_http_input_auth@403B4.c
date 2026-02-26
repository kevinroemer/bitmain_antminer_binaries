int __fastcall Curl_http_input_auth(int *a1, int a2, unsigned __int8 *a3)
{
  int v3; // r8
  unsigned __int8 *v5; // r11
  _DWORD *v6; // r5
  int v7; // r4
  int v8; // r3
  bool v9; // zf
  int v10; // r3
  bool v11; // zf
  unsigned __int8 *v12; // r2
  int v13; // t1
  bool v14; // zf
  int v15; // r7
  const unsigned __int16 *v16; // r1
  unsigned __int8 *v17; // r2
  int v19; // r3
  int v20; // r3
  int v21; // r7
  const unsigned __int16 **v22; // r0
  unsigned __int8 *v23; // r2
  int v24; // r7
  const unsigned __int16 *v25; // r2
  int v26; // t1
  char *v27; // r0
  int v28; // r3

  v3 = *a1;
  v5 = a3;
  if ( a2 )
  {
    v6 = (_DWORD *)(v3 + 34576);
    v7 = v3 + 34352;
  }
  else
  {
    v6 = (_DWORD *)(v3 + 34580);
    v7 = v3 + 34336;
  }

  if ( !*a3 )
  {
    return 0;
  }

  while ( !Curl_raw_nequal("NTLM", v5, 4) )
  {
    if ( !Curl_raw_nequal("Digest", v5, 6) )
    {
      if ( Curl_raw_nequal("Basic", v5, 5) )
      {
        *v6 |= 1u;
        v28 = *(_DWORD *)(v7 + 4);
        *(_DWORD *)(v7 + 8) |= 1u;
        if ( v28 == 1 )
        {
          *(_DWORD *)(v7 + 8) = 0;
          Curl_infof(v3, "Authentication problem. Ignoring this.\n");
          *(_BYTE *)(v3 + 34368) = 1;
          v10 = *v5;
          goto LABEL_x410;
        }
      }

      goto LABEL_x40C;
    }

    v19 = *(_DWORD *)(v7 + 8);
    if ( (v19 & 2) != 0 )
    {
      Curl_infof(v3, "Ignoring duplicate digest auth header.\n", v19 << 30);
      v10 = *v5;
      goto LABEL_x410;
    }

    *v6 |= 2u;
    *(_DWORD *)(v7 + 8) |= 2u;
    if ( Curl_input_digest(a1, a2, v5) )
    {
      goto LABEL_x54C;
    }

LABEL_x40C:
    v10 = *v5;

LABEL_x410:
    v11 = v10 == 0;
    if ( v10 )
    {
      v11 = v10 == 44;
    }

    if ( !v11 )
    {
      v12 = v5 + 1;
      do
      {
        v5 = v12;
        v13 = *v12++;
        v10 = v13;
        v14 = v13 == 44;
        if ( v13 != 44 )
        {
          v14 = v10 == 0;
        }
      }
      while ( !v14 );
    }

    if ( v10 == 44 )
    {
      ++v5;
    }

LABEL_x434:
    v15 = *v5;
    if ( *v5 )
    {
      v16 = *_ctype_b_loc();
      while ( 1 )
      {
        v17 = v5;
        if ( (v16[v15] & 0x2000) == 0 )
        {
          break;
        }

        v15 = *++v5;
        if ( !v17[1] )
        {
          return 0;
        }
      }

      if ( *v5 )
      {
        continue;
      }
    }

    return 0;
  }

  *v6 |= 8u;
  v8 = *(_DWORD *)(v7 + 4);
  v9 = v8 == 8;
  if ( v8 != 8 )
  {
    v9 = v8 == 32;
  }

  *(_DWORD *)(v7 + 8) |= 8u;
  if ( !v9 )
  {
    goto LABEL_x40C;
  }

  if ( Curl_input_ntlm(a1, a2, v5) )
  {
LABEL_x54C:
    Curl_infof(v3, "Authentication problem. Ignoring this.\n");
    *(_BYTE *)(v3 + 34368) = 1;
    goto LABEL_x40C;
  }

  v20 = *(_DWORD *)(v7 + 4);
  *(_BYTE *)(v3 + 34368) = 0;
  if ( v20 != 32 )
  {
    goto LABEL_x40C;
  }

  *v6 &= ~8u;
  *(_DWORD *)(v7 + 8) &= ~8u;
  *v6 |= 32u;
  *(_DWORD *)(v7 + 8) |= 32u;
  v21 = *v5;
  if ( *v5 )
  {
    v22 = _ctype_b_loc();
    v23 = v5;
    while ( 1 )
    {
      v5 = v23++;
      if ( ((*v22)[v21] & 0x2000) == 0 )
      {
        break;
      }

      v21 = v5[1];
      if ( !v5[1] )
      {
        v5 = v23;
        break;
      }
    }
  }

  if ( !Curl_raw_nequal("NTLM", v5, 4) )
  {
    goto LABEL_x40C;
  }

  v24 = v5[4];
  v5 += 4;
  if ( !v24 )
  {
    goto LABEL_x434;
  }

  v25 = *_ctype_b_loc();
  while ( (v25[v24] & 0x2000) != 0 )
  {
    v26 = *++v5;
    v24 = v26;
    if ( !v26 )
    {
      goto LABEL_x434;
    }
  }

  v27 = Curl_cstrdup((const char *)v5);
  a1[171] = (int)v27;
  if ( v27 )
  {
    goto LABEL_x40C;
  }

  return 27;
}
