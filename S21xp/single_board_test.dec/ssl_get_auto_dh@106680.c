int __fastcall ssl_get_auto_dh(int a1)
{
  int v2; // r3
  int v3; // r2
  int v4; // r3
  int v5; // r5
  int v6; // r4
  int v7; // r0
  int v8; // r7
  int security_level_bits; // r0
  int rfc3526_prime_8192; // r5

  if ( *(_DWORD *)(*(_DWORD *)(a1 + 1028) + 12) == 2 )
  {
    v5 = 80;
  }
  else
  {
    v2 = *(_DWORD *)(a1 + 124);
    v3 = *(_DWORD *)(v2 + 528);
    if ( (*(_DWORD *)(v3 + 20) & 0x14) != 0 )
    {
      if ( *(_DWORD *)(v3 + 56) == 256 )
      {
        v5 = 128;
      }
      else
      {
        v5 = 80;
      }
    }
    else
    {
      v4 = *(_DWORD *)(v2 + 612);
      if ( !v4 )
      {
        return 0;
      }

      v5 = EVP_PKEY_security_bits(*(_DWORD *)(v4 + 4));
    }
  }

  v6 = DH_new();
  if ( !v6 )
  {
    return 0;
  }

  v7 = BN_new();
  v8 = v7;
  if ( !v7 || !BN_set_word(v7, 2) )
  {
    DH_free(v6);
    BN_free(v8);
    return 0;
  }

  security_level_bits = ssl_get_security_level_bits(a1, 0, nullptr);
  if ( security_level_bits < v5 )
  {
    security_level_bits = v5;
  }

  if ( security_level_bits > 191 )
  {
    rfc3526_prime_8192 = BN_get_rfc3526_prime_8192(0);
  }

  else if ( security_level_bits > 151 )
  {
    rfc3526_prime_8192 = BN_get_rfc3526_prime_4096(0);
  }

  else if ( security_level_bits > 127 )
  {
    rfc3526_prime_8192 = BN_get_rfc3526_prime_3072(0);
  }

  else if ( security_level_bits <= 111 )
  {
    rfc3526_prime_8192 = BN_get_rfc2409_prime_1024(0);
  }
  else
  {
    rfc3526_prime_8192 = BN_get_rfc3526_prime_2048(0);
  }

  if ( rfc3526_prime_8192 && DH_set0_pqg(v6, rfc3526_prime_8192, 0, v8) )
  {
    return v6;
  }

  DH_free(v6);
  BN_free(rfc3526_prime_8192);
  BN_free(v8);
  return 0;
}
