int __fastcall pop3_connect(int a1, bool *a2)
{
  int v3; // r4
  int v5; // r6
  const char *v6; // r0
  int v7; // r3
  const char *v8; // r2
  int v9; // r3
  const char *v10; // r4
  char v11; // r1
  bool v12; // zf
  int v13; // r3
  const char *v14; // r3
  const char *v15; // r10
  int v16; // r2
  int v17; // t1
  bool v18; // zf
  int v19; // r3
  const char *v20; // r11
  size_t v21; // r8
  int v22; // r3

  v3 = 0;
  v5 = a1 + 1032;
  *a2 = 0;
  *(_DWORD *)(a1 + 1000) = &unk_1B7740;
  *(_DWORD *)(a1 + 1008) = pop3_statemach_act;
  *(_DWORD *)(a1 + 1012) = pop3_endofresp;
  *(_DWORD *)(a1 + 1060) = -1;
  *(_BYTE *)(a1 + 493) = 0;
  *(_DWORD *)(a1 + 1004) = a1;
  Curl_sasl_init(a1 + 1032, &saslpop3);
  Curl_pp_init(a1 + 960);
  v6 = *(const char **)(a1 + 296);
  *(_BYTE *)(a1 + 1052) = 1;
  while ( 1 )
  {
    v7 = (int)v6;
    if ( v6 )
    {
      v7 = 1;
    }

    if ( v3 )
    {
      v7 = 0;
    }

    if ( !v7 )
    {
      break;
    }

    if ( !*v6 )
    {
      v3 = *(unsigned __int8 *)v6;
      break;
    }

    if ( *v6 == 61 )
    {
      v10 = v6;
    }
    else
    {
      v8 = v6 + 1;
      do
      {
        v9 = *(unsigned __int8 *)v8;
        v10 = v8++;
        v11 = v9;
        if ( v9 )
        {
          v11 = 1;
        }

        v12 = v9 == 61;
        if ( v9 != 61 )
        {
          v12 = v9 == 0;
        }
      }
      while ( !v12 );

      if ( v9 == 59 )
      {
        v13 = 0;
      }
      else
      {
        v13 = v11 & 1;
      }

      if ( !v13 )
      {
        v15 = v10;
        goto LABEL_x26A;
      }
    }

    v14 = v10 + 1;
    do
    {
      v15 = v14;
      v17 = *(unsigned __int8 *)v14++;
      v16 = v17;
      v18 = v17 == 59;
      if ( v17 != 59 )
      {
        v18 = v16 == 0;
      }
    }
    while ( !v18 );

LABEL_x26A:
    if ( curl_strnequal(v6, "AUTH=", 5u) )
    {
      v20 = v10 + 1;
      v21 = v15 - (v10 + 1);
      v3 = Curl_sasl_parse_url_auth_option(v5, v10 + 1, v21, v19);
      if ( v3 )
      {
        if ( curl_strnequal(v20, "+APOP", v21) )
        {
          v3 = 0;
          *(_DWORD *)(a1 + 1060) = 2;
          *(_DWORD *)(a1 + 1044) = 0;
        }
      }
    }
    else
    {
      v3 = 3;
    }

    if ( *v15 == 59 )
    {
      ++v15;
    }

    v6 = v15;
  }

  if ( *(_DWORD *)(a1 + 1060) == 2 )
  {
    goto LABEL_x2DE;
  }

  v22 = *(_DWORD *)(a1 + 1044);
  if ( v22 )
  {
    if ( v22 == -33 )
    {
      *(_DWORD *)(a1 + 1060) = -1;
      goto LABEL_x2DE;
    }

    v22 = 4;
  }

  *(_DWORD *)(a1 + 1060) = v22;

LABEL_x2DE:
  if ( v3 )
  {
    return v3;
  }

  *(_DWORD *)(a1 + 1016) = 1;
  return pop3_multi_statemach(a1, a2);
}
