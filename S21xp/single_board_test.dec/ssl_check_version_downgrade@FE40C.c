bool __fastcall ssl_check_version_downgrade(int a1)
{
  int *v1; // r2
  int v2; // r4
  int *v5; // r0
  int v6; // r4
  int *i; // r4
  int (__fastcall *v9)(int *); // r3
  int v10; // r3
  int *v11; // r8
  int v12; // r6
  int v13; // r2
  int v14; // r3

  v1 = **(int ***)(a1 + 1232);
  v2 = *v1;
  if ( *(_DWORD *)a1 == *v1 )
  {
    return 1;
  }

  v5 = (int *)TLS_method();
  if ( v2 == *v5 )
  {
    i = &tls_version_table;
    goto LABEL_x472;
  }

  v6 = ***(_DWORD ***)(a1 + 1232);
  v5 = (int *)DTLS_method();
  if ( v6 != *v5 )
  {
    return 0;
  }

  for ( i = &dtls_version_table; ; i += 3 )
  {
LABEL_x472:
    v9 = (int (__fastcall *)(int *))i[2];
    if ( !v9 )
    {
      goto LABEL_x466;
    }

    v5 = (int *)v9(v5);
    v10 = *(_DWORD *)(a1 + 1268);
    v11 = v5;
    v12 = *v5;
    if ( v10 && v12 != v10 )
    {
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 100) + 48);
      if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 100) + 48) & 8) != 0 )
      {
        if ( v12 == 256 )
        {
          if ( v10 == 256 )
          {
            goto LABEL_x456;
          }

          v13 = 65280;
        }
        else
        {
          v13 = *v5;
          if ( v10 == 256 )
          {
            v10 = 65280;
          }
        }

        if ( v10 < v13 )
        {
          goto LABEL_x466;
        }
      }

      else if ( v12 < v10 )
      {
        goto LABEL_x466;
      }
    }

LABEL_x456:
    v5 = (int *)ssl_security(a1, 9);
    if ( !v5 )
    {
      goto LABEL_x466;
    }

    v14 = *(_DWORD *)(a1 + 1272);
    if ( !v14 || v12 == v14 )
    {
      break;
    }

    if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 100) + 48) & 8) != 0 )
    {
      if ( v12 == 256 )
      {
        if ( v14 == 256 )
        {
          goto LABEL_x466;
        }

        v12 = 65280;
      }

      else if ( v14 == 256 )
      {
        v14 = 65280;
      }

      if ( v14 < v12 )
      {
        break;
      }
    }

    else if ( v12 < v14 )
    {
      break;
    }

LABEL_x466:
    __pld(i + 12);
    if ( !i[3] )
    {
      return 0;
    }
  }

  if ( (*(_DWORD *)(a1 + 1260) & v11[2]) != 0
    || (v11[1] & 2) != 0 && (*(_DWORD *)(*(_DWORD *)(a1 + 1028) + 16) & 0x30000) != 0 )
  {
    goto LABEL_x466;
  }

  return *(_DWORD *)a1 == *i;
}
