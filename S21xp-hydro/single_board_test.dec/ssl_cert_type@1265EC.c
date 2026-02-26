int __fastcall ssl_cert_type(int a1, int *a2)
{
  int *pubkey; // r5
  int v5; // r3
  int v6; // r6
  bool v7; // zf
  bool v9; // zf
  bool v10; // zf
  __int16 v11; // r0

  pubkey = a2;
  if ( !a2 )
  {
    pubkey = (int *)X509_get_pubkey(a1, 0);
    if ( !pubkey )
    {
      v6 = -1;
      goto LABEL_x672;
    }
  }

  v5 = *pubkey;
  if ( *pubkey == 6 )
  {
    v6 = 0;
    goto LABEL_x626;
  }

  if ( v5 == 116 )
  {
    v6 = 2;
    goto LABEL_x626;
  }

  if ( v5 == 408 )
  {
    v6 = 5;
    goto LABEL_x626;
  }

  v7 = v5 == 812;
  if ( v5 != 812 )
  {
    v7 = v5 == 850;
  }

  if ( v7 )
  {
    v6 = 6;
    goto LABEL_x626;
  }

  v9 = v5 == 811;
  if ( v5 != 811 )
  {
    v9 = v5 == 851;
  }

  if ( v9 )
  {
    v6 = 7;
    goto LABEL_x626;
  }

  if ( !a1 )
  {
    goto LABEL_x67C;
  }

  v10 = v5 == 28;
  if ( v5 != 28 )
  {
    v10 = v5 == 920;
  }

  if ( !v10 )
  {
    goto LABEL_x67C;
  }

  v11 = X509_certificate_type(a1, pubkey);
  if ( (v11 & 0x100) != 0 )
  {
    v6 = 3;
    goto LABEL_x626;
  }

  if ( (v11 & 0x200) != 0 )
  {
    v6 = 4;
  }
  else
  {
LABEL_x67C:
    v6 = -1;
  }

LABEL_x626:
  if ( a2 )
  {
    return v6;
  }

LABEL_x672:
  EVP_PKEY_free(pubkey);
  return v6;
}
