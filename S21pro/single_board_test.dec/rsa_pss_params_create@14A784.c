_DWORD *__fastcall rsa_pss_params_create(int a1, int a2, int a3)
{
  _DWORD *v6; // r4
  int v7; // r0
  _DWORD *v8; // r0
  _DWORD *v9; // r0

  v6 = (_DWORD *)RSA_PSS_PARAMS_new();
  if ( !v6 )
  {
    goto LABEL_xA7EA;
  }

  if ( a3 != 20 )
  {
    v7 = ASN1_INTEGER_new();
    v6[2] = v7;
    if ( !v7 || !ASN1_INTEGER_set(v7, a3) )
    {
      goto LABEL_xA7EA;
    }
  }

  if ( a1 && EVP_MD_type(a1) != 64 )
  {
    v8 = (_DWORD *)X509_ALGOR_new();
    *v6 = v8;
    if ( !v8 )
    {
      goto LABEL_xA7EA;
    }

    X509_ALGOR_set_md(v8, a1);
  }

  if ( a2 )
  {
    if ( !rsa_md_to_mgf1(v6 + 1, a2) )
    {
      goto LABEL_xA7EA;
    }
  }
  else
  {
    if ( !rsa_md_to_mgf1(v6 + 1, a1) )
    {
      goto LABEL_xA7EA;
    }

    if ( !a1 )
    {
      return v6;
    }

    a2 = a1;
  }

  if ( EVP_MD_type(a2) == 64 )
  {
    return v6;
  }

  v9 = (_DWORD *)X509_ALGOR_new();
  v6[4] = v9;
  if ( v9 )
  {
    X509_ALGOR_set_md(v9, a2);
    return v6;
  }

LABEL_xA7EA:
  RSA_PSS_PARAMS_free(v6);
  return nullptr;
}
