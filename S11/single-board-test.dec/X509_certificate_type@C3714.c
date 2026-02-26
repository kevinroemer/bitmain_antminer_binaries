int __fastcall X509_certificate_type(int a1, int *a2)
{
  int *pubkey; // r6
  int v5; // r3
  int v6; // r10
  int v7; // r8
  int v8; // r9
  int v9; // r5
  char *v10; // r0
  int v12; // [sp+4h] [bp-4h] BYREF

  if ( !a1 )
  {
    return 0;
  }

  pubkey = a2;
  if ( !a2 )
  {
    pubkey = X509_get_pubkey(a1);
    if ( !pubkey )
    {
      return 0;
    }
  }

  v5 = *pubkey;
  if ( *pubkey == 116 )
  {
    v6 = 1042;
    v7 = 530;
    v8 = 274;
    v9 = 18;
    goto LABEL_x3746;
  }

  if ( *pubkey <= 116 )
  {
    if ( v5 == 6 )
    {
      v6 = 1073;
      v7 = 561;
      v8 = 305;
      v9 = 49;
      goto LABEL_x3746;
    }

    if ( v5 == 28 )
    {
      v6 = 1092;
      v7 = 580;
      v8 = 324;
      v9 = 68;
      goto LABEL_x3746;
    }
  }
  else
  {
    if ( v5 == 408 )
    {
      v6 = 1112;
      v7 = 600;
      v8 = 344;
      v9 = 88;
      goto LABEL_x3746;
    }

    if ( v5 >= 408 && (unsigned int)(v5 - 811) <= 1 )
    {
      v6 = 1104;
      v7 = 592;
      v8 = 336;
      v9 = 80;
      goto LABEL_x3746;
    }
  }

  v6 = 1024;
  v7 = 512;
  v8 = 256;
  v9 = 0;

LABEL_x3746:
  v10 = OBJ_obj2nid(**(_DWORD **)(a1 + 4));
  v12 = (int)v10;
  if ( !v10 || !OBJ_find_sigid_algs((int)v10, nullptr, &v12) )
  {
    goto LABEL_x3752;
  }

  if ( v12 != 67 )
  {
    if ( v12 <= 67 )
    {
      if ( v12 == 6 || v12 == 19 )
      {
        v9 = v8;
      }

      goto LABEL_x3752;
    }

    if ( v12 == 408 )
    {
      v9 = v6;
    }

    if ( v12 != 116 )
    {
      goto LABEL_x3752;
    }
  }

  v9 = v7;

LABEL_x3752:
  if ( !a2 )
  {
    EVP_PKEY_free(pubkey);
  }

  return v9;
}
