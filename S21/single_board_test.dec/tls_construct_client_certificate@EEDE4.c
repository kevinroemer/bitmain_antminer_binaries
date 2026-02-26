int __fastcall tls_construct_client_certificate(int a1, int a2)
{
  int *v2; // r3
  int v5; // r3
  _BOOL4 v6; // r2
  int v7; // r1
  int v8; // r5
  int v9; // r2
  int *v10; // r3
  int v11; // r2
  int v12; // r3
  _BOOL4 v13; // r1
  int v14; // r3
  int v16; // r3

  v2 = *(int **)(a1 + 4);
  if ( (*(_DWORD *)(v2[25] + 48) & 8) != 0 )
  {
    goto LABEL_xE26;
  }

  v5 = *v2;
  v6 = v5 >= 772;
  if ( v5 == 65536 )
  {
    v6 = 0;
  }

  if ( !v6 )
  {
    goto LABEL_xE26;
  }

  v7 = *(_DWORD *)(a1 + 1532);
  if ( !v7 )
  {
    v8 = WPACKET_put_bytes__(a2, 1, 0, 0, 1);
    if ( v8 )
    {
      goto LABEL_xE26;
    }

    v16 = 3555;

LABEL_xEAC:
    ossl_statem_fatal((_DWORD *)a1, 80, 484, 68, (int)"ssl/statem/statem_clnt.c", v16);
    return v8;
  }

  v8 = WPACKET_sub_memcpy__(a2, v7, *(_DWORD *)(a1 + 1536), 1);
  if ( !v8 )
  {
    v16 = 3560;
    goto LABEL_xEAC;
  }

LABEL_xE26:
  if ( *(_DWORD *)(*(_DWORD *)(a1 + 124) + 536) != 2 )
  {
    v9 = **(_DWORD **)(a1 + 1028);
  }

  v8 = ssl3_output_cert_chain(a1, a2);
  if ( v8 )
  {
    v10 = *(int **)(a1 + 4);
    v11 = v10[25];
    if ( (*(_DWORD *)(v11 + 48) & 8) != 0 )
    {
      return 1;
    }

    v12 = *v10;
    v13 = v12 >= 772;
    if ( v12 == 65536 )
    {
      v13 = 0;
    }

    if ( !v13 )
    {
      return 1;
    }

    v14 = *(_DWORD *)(a1 + 124);
    if ( *(_DWORD *)(v14 + 384) )
    {
      if ( *(_DWORD *)(v14 + 516) )
      {
        return 1;
      }
    }

    v8 = (*(int (__fastcall **)(int, int))(v11 + 16))(a1, 146);
    if ( v8 )
    {
      return 1;
    }
    else
    {
      ossl_statem_fatal((_DWORD *)a1, -1, 484, 109, (int)"ssl/statem/statem_clnt.c", 3580);
    }
  }

  return v8;
}
