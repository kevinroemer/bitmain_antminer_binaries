int __fastcall dict_do(int *a1, _BYTE *a2)
{
  int v3; // r5
  int v4; // r10
  const char *v5; // r4
  char *v6; // r0
  char *v7; // r7
  char *v8; // r11
  char *v9; // r4
  char *v10; // r6
  char *v11; // r0
  char *v12; // r0
  char *v13; // r0
  char *v14; // r6
  int v15; // r0
  int v16; // r4
  char *v18; // r0
  int v19; // r2
  const char *v20; // r3
  unsigned __int8 *v21; // r1
  _BYTE *v22; // r0
  int v23; // t1
  char *v24; // r0
  char *v25; // r7
  char *v26; // r4
  char *v27; // r6
  char *v28; // r0
  char *v29; // r0
  const char *v30; // r0
  int v31; // [sp+14h] [bp-8h]

  v3 = *a1;
  v4 = a1[85];
  v31 = *a1 + 112;
  v5 = *(const char **)(*a1 + 34444);
  *a2 = 1;
  if ( Curl_raw_nequal(v5, "/MATCH:", 7) || Curl_raw_nequal(v5, "/M:", 3) || Curl_raw_nequal(v5, "/FIND:", 6) )
  {
    v6 = strchr(v5, 58);
    v7 = v6;
    v8 = v6;
    v9 = v6;
    if ( !v6 )
    {
      goto LABEL_xDF6;
    }

    v10 = v6 + 1;
    v11 = strchr(v6 + 1, 58);
    v9 = v11;
    v8 = v11;
    if ( v11 )
    {
      *v11 = 0;
      v9 = v11 + 1;
      v12 = strchr(v11 + 1, 58);
      v8 = v12;
      if ( v12 )
      {
        *v12 = 0;
        v8 = v12 + 1;
        v13 = strchr(v12 + 1, 58);
        if ( v13 )
        {
          *v13 = 0;
        }
      }
    }

    if ( v10 && v7[1] )
    {
      if ( v9 )
      {
        goto LABEL_xD86;
      }
    }
    else
    {
LABEL_xDF6:
      v10 = "default";
      Curl_infof(v3, "lookup word is missing\n");
      if ( v9 )
      {
LABEL_xD86:
        if ( !*v9 )
        {
          v9 = "!";
        }

        if ( v8 )
        {
          goto LABEL_xD96;
        }

        goto LABEL_xE0C;
      }
    }

    v9 = "!";
    if ( v8 )
    {
LABEL_xD96:
      if ( !*v8 )
      {
        v8 = ".";
      }

LABEL_xDA2:
      v14 = unescape_word(v3, (int)v10);
      if ( v14 )
      {
        v15 = Curl_sendf(v4, a1, (int)"CLIENT libcurl 7.48.0\r\nMATCH %s %s %s\r\nQUIT\r\n", v9, v8, v14);
        goto LABEL_xDC2;
      }

      return 27;
    }

LABEL_xE0C:
    v8 = ".";
    goto LABEL_xDA2;
  }

  if ( !Curl_raw_nequal(v5, "/DEFINE:", 8) && !Curl_raw_nequal(v5, "/D:", 3) && !Curl_raw_nequal(v5, "/LOOKUP:", 8) )
  {
    v18 = strchr(v5, 47);
    if ( !v18 )
    {
      return 0;
    }

    v19 = (unsigned __int8)v18[1];
    v20 = v18 + 1;
    if ( v18[1] )
    {
      v21 = (unsigned __int8 *)(v18 + 2);
      v22 = v18 + 1;
      do
      {
        if ( v19 == 58 )
        {
          *v22 = 32;
        }

        v22 = v21;
        v23 = *v21++;
        v19 = v23;
      }
      while ( v23 );
    }

    v16 = Curl_sendf(v4, a1, (int)"CLIENT libcurl 7.48.0\r\n%s\r\nQUIT\r\n", v20);
    if ( v16 )
    {
      goto LABEL_xE66;
    }

    goto LABEL_xDD0;
  }

  v24 = strchr(v5, 58);
  v25 = v24;
  v26 = v24;
  if ( !v24 )
  {
    goto LABEL_xEDA;
  }

  v27 = v24 + 1;
  v28 = strchr(v24 + 1, 58);
  v26 = v28;
  if ( v28 )
  {
    *v28 = 0;
    v26 = v28 + 1;
    v29 = strchr(v28 + 1, 58);
    if ( v29 )
    {
      *v29 = 0;
    }
  }

  if ( !v27 || !v25[1] )
  {
LABEL_xEDA:
    v27 = "default";
    Curl_infof(v3, "lookup word is missing\n");
  }

  if ( v26 )
  {
    if ( !*v26 )
    {
      v26 = "!";
    }
  }
  else
  {
    v26 = "!";
  }

  v30 = unescape_word(v3, (int)v27);
  v14 = (char *)v30;
  if ( !v30 )
  {
    return 27;
  }

  v15 = Curl_sendf(v4, a1, (int)"CLIENT libcurl 7.48.0\r\nDEFINE %s %s\r\nQUIT\r\n", v26, v30);

LABEL_xDC2:
  v16 = v15;
  Curl_cfree(v14);
  if ( v16 )
  {
LABEL_xE66:
    Curl_failf(v3, "Failed sending DICT request");
    return v16;
  }

LABEL_xDD0:
  Curl_setup_transfer(a1, v16, -1, -1, v16, v31, -1, v16);
  return v16;
}
