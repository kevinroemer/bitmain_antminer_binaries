char **__fastcall tls1_get_legacy_sigalg(int a1, unsigned int a2)
{
  int v3; // r3
  int v4; // r1
  char **v5; // r0
  char **v6; // r4
  unsigned int v8; // r4
  char *v9; // r0
  int v10; // r3
  _DWORD *v11; // r3

  if ( a2 == -1 )
  {
    if ( !*(_DWORD *)(a1 + 28) )
    {
      a2 = -858993459 * ((**(_DWORD **)(a1 + 1028) - (*(_DWORD *)(a1 + 1028) + 20)) >> 2);
      goto LABEL_x1F0;
    }

    v8 = 0;
    while ( 1 )
    {
      v9 = ssl_cert_lookup_by_idx(v8);
      v10 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 124) + 528) + 20);
      if ( (v10 & *((_DWORD *)v9 + 1)) != 0 )
      {
        break;
      }

      if ( ++v8 == 9 )
      {
        return nullptr;
      }
    }

    a2 = v8;
    if ( v8 == 4 )
    {
      if ( v10 != 32 )
      {
        v11 = *(_DWORD **)(a1 + 1028);
        if ( v11[36] )
        {
          a2 = 6;
        }

        else if ( v11[31] )
        {
          a2 = 5;
        }

        else if ( !v11[26] )
        {
          goto LABEL_x2D0;
        }

LABEL_x20A:
        v4 = *((unsigned __int16 *)&nid_list + a2 + 218);

LABEL_x216:
        v5 = &sigalg_lookup_tbl;
        do
        {
          if ( *((unsigned __int16 *)v5 + 2) == v4 )
          {
            v6 = v5;
            goto LABEL_x232;
          }

          v5 += 8;
        }
        while ( v5 != &legacy_rsa_sigalg );

        v6 = nullptr;

LABEL_x232:
        if ( !tls1_lookup_md((int)v6, nullptr) || !tls1_lookup_md((int)v6, nullptr) )
        {
          return nullptr;
        }

        goto LABEL_x246;
      }

LABEL_x2D0:
      v4 = 60909;
      goto LABEL_x216;
    }
  }

LABEL_x1F0:
  if ( a2 > 8 )
  {
    return nullptr;
  }

  v3 = (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 100) + 48) >> 1) & 1;
  if ( a2 )
  {
    *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 100) + 48);
    v3 = 1;
  }

  if ( v3 )
  {
    goto LABEL_x20A;
  }

  v6 = &legacy_rsa_sigalg;
  if ( !tls1_lookup_md((int)&legacy_rsa_sigalg, nullptr) )
  {
    return nullptr;
  }

LABEL_x246:
  if ( !tls12_sigalg_allowed_part_16((_DWORD *)a1, (int)&loc_5000A + 1, (int)v6) )
  {
    return nullptr;
  }

  return v6;
}
