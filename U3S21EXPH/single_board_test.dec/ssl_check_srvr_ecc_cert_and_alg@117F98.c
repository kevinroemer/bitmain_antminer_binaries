int __fastcall ssl_check_srvr_ecc_cert_and_alg(_DWORD *a1, int *a2)
{
  int v2; // r2
  _DWORD *v5; // r3
  int v6; // r5
  int v7; // r7
  int pubkey; // r8
  int v9; // r9
  _DWORD *v10; // r3
  int v11; // r0
  bool v13; // zf
  int v14; // [sp+8h] [bp-Ch] BYREF
  int v15; // [sp+Ch] [bp-8h] BYREF

  v2 = a2[22];
  v14 = 0;
  v15 = 0;
  v5 = *(_DWORD **)(v2 + 836);
  v6 = v5[3];
  v7 = v5[4];
  if ( (v5[8] & 2) != 0 )
  {
    pubkey = X509_get_pubkey(a1, a2);
    if ( !pubkey )
    {
      return 0;
    }

    v9 = EVP_PKEY_bits();
    EVP_PKEY_free(pubkey);
    if ( v9 > 163 )
    {
      return 0;
    }
  }

  X509_check_purpose(a1, -1, 0);
  v10 = (_DWORD *)a1[1];
  if ( v10 )
  {
    if ( *v10 )
    {
      v11 = OBJ_obj2nid();
      OBJ_find_sigid_algs(v11, &v14, &v15);
    }
  }

  if ( (v6 & 0x60) != 0 )
  {
    if ( (a1[10] & 2) != 0 && (a1[11] & 8) == 0 )
    {
      ERR_put_error(20, 279, 317, "ssl_lib.c", 2471);
      return 0;
    }

    if ( (v6 & 0x40) != 0 && (*a2 >> 8 != 3 || *a2 <= 770) && v15 != 408 )
    {
      ERR_put_error(20, 279, 323, "ssl_lib.c", 2478);
      return 0;
    }

    if ( (v6 & 0x20) != 0 && (*a2 >> 8 != 3 || *a2 <= 770) )
    {
      v13 = v15 == 19;
      if ( v15 != 19 )
      {
        v13 = v15 == 6;
      }

      if ( !v13 )
      {
        ERR_put_error(20, 279, 322, "ssl_lib.c", 2487);
        return 0;
      }
    }
  }

  if ( (v7 & 0x40) == 0 || (a1[10] & 2) == 0 || (a1[11] & 0x80) != 0 )
  {
    return 1;
  }

  ERR_put_error(20, 279, 318, "ssl_lib.c", 2496);
  return 0;
}
