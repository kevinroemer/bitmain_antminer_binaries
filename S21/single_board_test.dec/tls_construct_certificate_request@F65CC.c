int __fastcall tls_construct_certificate_request(int *a1, int a2)
{
  int *v2; // r3
  int v5; // r3
  _BOOL4 v6; // r2
  int v7; // r1
  int v9; // r3
  int psigalgs; // r6
  int ca_names; // r0
  int v12; // r0
  int v13; // [sp+Ch] [bp-8h] BYREF

  v2 = (int *)a1[1];
  if ( (*(_DWORD *)(v2[25] + 48) & 8) != 0 )
  {
    goto LABEL_33;
  }

  v5 = *v2;
  v6 = v5 != 65536;
  if ( v5 < 772 )
  {
    v6 = 0;
  }

  if ( !v6 )
  {
LABEL_33:
    if ( WPACKET_start_sub_packet_len__(a2, 1) && ssl3_get_req_cert_type(a1, a2) && WPACKET_close(a2) )
    {
      if ( (*(_DWORD *)(*(_DWORD *)(a1[1] + 100) + 48) & 2) == 0
        || (psigalgs = tls12_get_psigalgs(a1, 1, &v13), WPACKET_start_sub_packet_len__(a2, 2))
        && WPACKET_set_flags(a2, 1)
        && tls12_copy_sigalgs(a1, a2, v13, psigalgs)
        && WPACKET_close(a2) )
      {
        ca_names = get_ca_names(a1);
        if ( construct_ca_names(a1, ca_names, a2) )
        {
          goto LABEL_x622;
        }

        return 0;
      }

      v9 = 2913;
    }
    else
    {
      v9 = 2899;
    }

LABEL_x658:
    ossl_statem_fatal(a1, 80, 372, 68, (int)"ssl/statem/statem_srvr.c", v9);
    return 0;
  }

  if ( a1[381] != 3 )
  {
    if ( !WPACKET_put_bytes__(a2, 1, 0, 0, 1) )
    {
      ossl_statem_fatal(a1, 80, 372, 68, (int)"ssl/statem/statem_srvr.c", 2881);
      return 0;
    }

    goto LABEL_x610;
  }

  CRYPTO_free(a1[383], "ssl/statem/statem_srvr.c", 2855);
  a1[384] = 32;
  v12 = CRYPTO_malloc(32, "ssl/statem/statem_srvr.c", 2857);
  a1[383] = v12;
  if ( !v12 )
  {
    a1[384] = 0;
    ossl_statem_fatal(a1, 80, 372, 68, (int)"ssl/statem/statem_srvr.c", 2861);
    return 0;
  }

  if ( RAND_bytes(v12, a1[384]) <= 0 || !WPACKET_sub_memcpy__(a2, a1[383], a1[384], 1) )
  {
    v9 = 2869;
    goto LABEL_x658;
  }

  if ( !tls13_restore_handshake_digest_for_pha(a1) )
  {
    return 0;
  }

LABEL_x610:
  if ( tls_construct_extensions(a1, a2, 16384, 0, 0) )
  {
LABEL_x622:
    v7 = a1[31];
    ++a1[385];
    *(_DWORD *)(v7 + 580) = 1;
    return 1;
  }

  return 0;
}
