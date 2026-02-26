int __fastcall mime_hdr_addparam_isra_1(int **a1, char *a2, char *a3)
{
  char *v5; // r0
  char *v6; // r5
  unsigned int v7; // r0
  char *v8; // r4
  unsigned int v9; // t1
  char *v10; // r4
  _DWORD *v11; // r0
  void *v12; // r6

  if ( !a2 )
  {
    v6 = nullptr;
    if ( a3 )
    {
      goto LABEL_x224;
    }

LABEL_x28E:
    v10 = a3;
    goto LABEL_x236;
  }

  v5 = CRYPTO_strdup(a2);
  v6 = v5;
  if ( !v5 )
  {
    v12 = nullptr;
    v10 = nullptr;
    goto LABEL_x256;
  }

  v7 = (unsigned __int8)*v5;
  if ( v7 )
  {
    v8 = v6;
    do
    {
      *v8 = ossl_tolower(v7);
      v9 = (unsigned __int8)*++v8;
      v7 = v9;
    }
    while ( v9 );
  }

  if ( !a3 )
  {
    goto LABEL_x28E;
  }

LABEL_x224:
  v10 = CRYPTO_strdup(a3);
  if ( !v10 )
  {
    v12 = nullptr;

LABEL_x256:
    CRYPTO_free(v6);
    CRYPTO_free(v10);
    CRYPTO_free(v12);
    return 0;
  }

LABEL_x236:
  v11 = CRYPTO_malloc((void *)8);
  v12 = v11;
  if ( !v11 )
  {
    goto LABEL_x256;
  }

  *v11 = v6;
  v11[1] = v10;
  if ( !OPENSSL_sk_push(*a1, (int)v11) )
  {
    goto LABEL_x256;
  }

  return 1;
}
