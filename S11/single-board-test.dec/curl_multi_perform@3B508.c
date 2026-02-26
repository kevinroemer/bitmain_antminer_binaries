int __fastcall curl_multi_perform(_DWORD *a1, _DWORD *a2)
{
  int v4; // r9
  int v6; // r4
  int v7; // r7
  int v8; // r0
  int v9; // r1
  int v10; // [sp+4h] [bp-9Ch] BYREF
  int v11; // [sp+8h] [bp-98h] BYREF
  int v12; // [sp+Ch] [bp-94h]
  struct sigaction s; // [sp+10h] [bp-90h] BYREF

  curlx_tvnow(&v11);
  if ( !a1 || *a1 != 764702 )
  {
    return 1;
  }

  v6 = a1[1];
  if ( v6 )
  {
    v4 = 0;
    while ( 1 )
    {
      if ( *(_BYTE *)(v6 + 1044) && !*(_DWORD *)(v6 + 34532) && Curl_wildcard_init(v6 + 34520) )
      {
        return 3;
      }

      sigpipe_ignore_isra_2(*(unsigned __int8 *)(v6 + 804), &s);
      v7 = multi_runsingle((int)a1, v11, v12, v6);
      sigpipe_restore((int)&s);
      if ( *(_BYTE *)(v6 + 1044) )
      {
        if ( *(_DWORD *)(v6 + 34520) != 6 && !v7 )
        {
          goto LABEL_x582;
        }

        Curl_wildcard_dtor(v6 + 34520);
      }

      if ( v7 )
      {
        v4 = v7;
      }

LABEL_x582:
      v6 = *(_DWORD *)v6;
      if ( !v6 )
      {
        goto LABEL_x5AE;
      }
    }
  }

  v4 = 0;
  do
  {
LABEL_x5AE:
    v8 = Curl_splaygetbest(v11, v12, a1[17], &v10);
    v9 = v10;
    a1[17] = v8;
    if ( !v9 )
    {
      break;
    }

    add_next_timeout(v11, v12, (int)a1, *(_DWORD *)(v9 + 20));
  }
  while ( v10 );

  *a2 = a1[4];
  if ( v4 <= 0 )
  {
    update_timer(a1);
  }

  return v4;
}
