int __fastcall pkey_rsa_ctrl_str(int a1, const char *a2, int a3)
{
  int digestbyname; // r4
  int v6; // r2
  _BYTE *v7; // r5
  int v9; // r0
  int v10; // r3
  int v11; // r0
  void *ptr; // [sp+8h] [bp-Ch] BYREF
  int v13; // [sp+Ch] [bp-8h] BYREF

  digestbyname = a3;
  if ( !a3 )
  {
    ERR_put_error(4, 144, 147, (int)"rsa_pmeth.c", 642);
    return digestbyname;
  }

  if ( sub_4B648(a2, "rsa_padding_mode") )
  {
    if ( !sub_4B648(a2, "rsa_pss_saltlen") )
    {
      sub_4B350((const char *)digestbyname, nullptr, 10);
      return EVP_PKEY_CTX_ctrl(a1, 6, 24);
    }

    if ( !sub_4B648(a2, "rsa_keygen_bits") )
    {
      sub_4B350((const char *)digestbyname, nullptr, 10);
      return EVP_PKEY_CTX_ctrl(a1, 6, 4);
    }

    if ( sub_4B648(a2, "rsa_keygen_pubexp") )
    {
      if ( sub_4B648(a2, "rsa_mgf1_md") )
      {
        if ( sub_4B648(a2, "rsa_oaep_md") )
        {
          if ( sub_4B648(a2, "rsa_oaep_label") )
          {
            return -2;
          }

          v7 = string_to_hex((const char *)digestbyname, &v13);
          digestbyname = (int)v7;
          if ( v7 )
          {
            digestbyname = EVP_PKEY_CTX_ctrl(a1, 6, 768);
            if ( digestbyname <= 0 )
            {
              CRYPTO_free(v7);
            }
          }

          return digestbyname;
        }

        digestbyname = EVP_get_digestbyname(digestbyname);
        if ( digestbyname )
        {
          return EVP_PKEY_CTX_ctrl(a1, 6, 768);
        }

        v10 = 703;

LABEL_xBDA:
        ERR_put_error(4, 144, 160, (int)"rsa_pmeth.c", v10);
        return digestbyname;
      }

      v9 = EVP_get_digestbyname(digestbyname);
      v10 = 694;
      digestbyname = v9;
      if ( !v9 )
      {
        goto LABEL_xBDA;
      }

      return EVP_PKEY_CTX_ctrl(a1, 6, 1016);
    }

    ptr = nullptr;
    v11 = BN_asc2bn((int *)&ptr, (unsigned __int8 *)digestbyname, v6);
    if ( !v11 )
    {
      return v11;
    }

    digestbyname = EVP_PKEY_CTX_ctrl(a1, 6, 4);
    if ( digestbyname <= 0 )
    {
      BN_free((void **)ptr);
    }
  }

  else if ( sub_4B648((const char *)digestbyname, "pkcs1")
         && sub_4B648((const char *)digestbyname, "sslv23")
         && sub_4B648((const char *)digestbyname, "none")
         && sub_4B648((const char *)digestbyname, "oeap")
         && sub_4B648((const char *)digestbyname, "oaep")
         && sub_4B648((const char *)digestbyname, "x931")
         && (*(_BYTE *)digestbyname != 112
          || *(_BYTE *)(digestbyname + 1) != 115
          || *(_BYTE *)(digestbyname + 2) != 115
          || *(_BYTE *)(digestbyname + 3)) )
  {
    ERR_put_error(4, 144, 118, (int)"rsa_pmeth.c", 662);
    return -2;
  }
  else
  {
    return EVP_PKEY_CTX_ctrl(a1, 6, -1);
  }

  return digestbyname;
}
