int __fastcall rsa_sig_print(int a1, int a2, int a3, int a4)
{
  int v9; // r0
  int v10; // r6
  int v11; // r9
  int v12; // r0
  _BOOL4 v13; // r5
  int v14; // r0

  if ( OBJ_obj2nid(*(_DWORD *)a2) != (char *)912 )
  {
    if ( a3 )
    {
      return X509_signature_dump(a1, a3, a4);
    }

    return BIO_puts(a1, (int)&word_1F9390) > 0;
  }

  v9 = ASN1_TYPE_unpack_sequence((int)&RSA_PSS_PARAMS_it, *(_DWORD **)(a2 + 4));
  v10 = v9;
  if ( v9 )
  {
    v11 = *(_DWORD *)(v9 + 4);
    if ( v11 )
    {
      if ( OBJ_obj2nid(*(_DWORD *)v11) == (char *)911 )
      {
        v12 = ASN1_TYPE_unpack_sequence((int)X509_ALGOR_it, *(_DWORD **)(v11 + 4));
        *(_DWORD *)(v10 + 16) = v12;
        if ( v12 )
        {
          goto LABEL_x624;
        }
      }
      else
      {
        *(_DWORD *)(v10 + 16) = 0;
      }

      v14 = v10;
      v10 = 0;
      RSA_PSS_PARAMS_free(v14);
    }
  }

LABEL_x624:
  v13 = rsa_pss_param_print(a1, 0, v10, a4);
  RSA_PSS_PARAMS_free(v10);
  if ( !v13 )
  {
    return 0;
  }

  if ( a3 )
  {
    return X509_signature_dump(a1, a3, a4);
  }

  return 1;
}
