int __fastcall imap_connect(int a1, bool *a2)
{
  int v4; // r6
  const char *v5; // r0
  int v6; // r3
  int v7; // r2
  const char *v8; // r2
  int v9; // r3
  const char *v10; // r4
  char v11; // r1
  bool v12; // zf
  int v13; // r3
  const char *v14; // r3
  const char *v15; // r8
  int v16; // r2
  int v17; // t1
  bool v18; // zf
  _BOOL4 v19; // r0
  int v20; // r2

  v4 = a1 + 1024;
  *a2 = 0;
  *(_DWORD *)(a1 + 1000) = &unk_1B7740;
  *(_DWORD *)(a1 + 1012) = imap_endofresp;
  *(_DWORD *)(a1 + 1008) = imap_statemach_act;
  *(_DWORD *)(a1 + 1048) = -1;
  *(_BYTE *)(a1 + 493) = 0;
  *(_DWORD *)(a1 + 1004) = a1;
  Curl_sasl_init(a1 + 1024, &saslimap);
  Curl_pp_init(a1 + 960);
  v5 = *(const char **)(a1 + 296);
  v6 = 0;
  *(_BYTE *)(a1 + 1044) = 1;
  while ( 1 )
  {
    v7 = (int)v5;
    if ( v5 )
    {
      v7 = 1;
    }

    if ( v6 )
    {
      v7 = 0;
    }

    if ( !v7 )
    {
      break;
    }

    v6 = *(unsigned __int8 *)v5;
    if ( !*v5 )
    {
      break;
    }

    if ( v6 == 61 )
    {
      v10 = v5;
    }
    else
    {
      v8 = v5 + 1;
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
        goto LABEL_x2EC;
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

LABEL_x2EC:
    v19 = curl_strnequal(v5, "AUTH=", 5u);
    v6 = 3;
    if ( v19 )
    {
      v6 = Curl_sasl_parse_url_auth_option(v4, v10 + 1, v15 - (v10 + 1), 3);
    }

    if ( *v15 == 59 )
    {
      ++v15;
    }

    v5 = v15;
  }

  v20 = *(_DWORD *)(a1 + 1036);
  if ( v20 )
  {
    if ( v20 == -33 )
    {
      *(_DWORD *)(a1 + 1048) = -1;
      goto LABEL_x332;
    }

    v20 = 2;
  }

  *(_DWORD *)(a1 + 1048) = v20;

LABEL_x332:
  if ( v6 )
  {
    return v6;
  }

  *(_DWORD *)(a1 + 1016) = 1;
  *(_WORD *)(a1 + 1056) = 42;
  return imap_multi_statemach(a1, a2);
}
