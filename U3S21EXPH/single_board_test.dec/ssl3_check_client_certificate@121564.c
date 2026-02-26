int __fastcall ssl3_check_client_certificate(int *a1)
{
  _DWORD *v1; // r3
  _DWORD *v3; // r2
  int v5; // r6
  int v6; // r5
  int v7; // r7
  int v8; // r1
  int pubkey; // r6
  int v10; // r5

  v1 = (_DWORD *)a1[38];
  if ( !v1 )
  {
    return 0;
  }

  v3 = (_DWORD *)*v1;
  if ( !*(_DWORD *)*v1
    || !v3[1]
    || (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 2) != 0 && !v3[2]
    || (v1[14] & 0x30001) != 0 && !tls1_check_chain(a1, 0, nullptr, nullptr, -2) )
  {
    return 0;
  }

  if ( (*(_DWORD *)(*(_DWORD *)(a1[22] + 836) + 12) & 6) == 0 )
  {
    return 1;
  }

  v5 = *(_DWORD *)(a1[48] + 152);
  v6 = *(_DWORD *)(*(_DWORD *)a1[38] + 4);
  v7 = *(_DWORD *)(v5 + 4);
  if ( EVP_PKEY_id(v6) != 28 )
  {
    return 1;
  }

  if ( v7 >= 0 )
  {
    pubkey = X509_get_pubkey(*(_DWORD *)(v5 + 28 * v7 + 12), v8);
    if ( pubkey )
    {
      v10 = EVP_PKEY_cmp_parameters(v6, pubkey);
      EVP_PKEY_free(pubkey);
      if ( v10 != 1 )
      {
        return 0;
      }
    }
  }

  *(_DWORD *)a1[22] |= 16u;
  return 1;
}
