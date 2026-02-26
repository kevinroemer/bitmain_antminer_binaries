_DWORD *__fastcall d2i_AutoPrivateKey(int *a1, int *a2, int a3)
{
  int *v6; // r4
  int v7; // r8
  int v8; // r4
  int v10; // r5
  int v11; // [sp+Ch] [bp-4h] BYREF

  v11 = *a2;
  v6 = (int *)d2i_ASN1_SEQUENCE_ANY(0, &v11);
  if ( sk_num((int)v6) == 6 )
  {
    v7 = 116;
    goto LABEL_xE12;
  }

  if ( sk_num((int)v6) == 4 )
  {
    v7 = 408;
    goto LABEL_xE12;
  }

  if ( sk_num((int)v6) != 3 )
  {
    v7 = 6;

LABEL_xE12:
    sk_pop_free(v6, (void (__fastcall *)(int))ASN1_TYPE_free);
    return d2i_PrivateKey(v7, (_DWORD **)a1, (int)a2, a3);
  }

  v10 = d2i_PKCS8_PRIV_KEY_INFO(0, a2, a3);
  sk_pop_free(v6, (void (__fastcall *)(int))ASN1_TYPE_free);
  if ( v10 )
  {
    v8 = EVP_PKCS82PKEY(v10);
    PKCS8_PRIV_KEY_INFO_free(v10);
    if ( a1 )
    {
      *a1 = v8;
    }
  }
  else
  {
    v8 = 0;
    ERR_put_error(13, 207, 167, (int)"d2i_pr.c", 155);
  }

  return (_DWORD *)v8;
}
