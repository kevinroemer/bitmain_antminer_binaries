char ***__fastcall PKCS5_pbkdf2_set(int a1, const void *a2, int a3, signed int a4, int a5)
{
  int v9; // r4
  int v10; // r0
  int *v11; // r5
  _DWORD *v12; // r3
  size_t v13; // r7
  void *v14; // r0
  int v15; // r1
  size_t *v16; // r0
  bool v17; // cc
  char ***v18; // r5
  int v20; // r0
  _DWORD *v21; // r5
  char **v22; // r0

  v9 = PBKDF2PARAM_new();
  if ( !v9 )
  {
    goto LABEL_x7076;
  }

  v10 = ASN1_OCTET_STRING_new();
  v11 = (int *)v10;
  if ( !v10 )
  {
    goto LABEL_x7076;
  }

  v12 = *(_DWORD **)v9;
  v13 = a3;
  *v12 = 4;
  v12[1] = v10;
  if ( !a3 )
  {
    v13 = 8;
    a3 = 8;
  }

  v14 = CRYPTO_malloc((void *)v13);
  v11[2] = (int)v14;
  if ( !v14 )
  {
    goto LABEL_x7076;
  }

  *v11 = a3;
  if ( a2 )
  {
    memcpy(v14, a2, v13);
  }

  else if ( RAND_bytes((int)v14, a3) <= 0 )
  {
    goto LABEL_x7076;
  }

  if ( a1 <= 0 )
  {
    v15 = 2048;
  }
  else
  {
    v15 = a1;
  }

  if ( !ASN1_INTEGER_set(*(size_t **)(v9 + 4), v15) )
  {
    goto LABEL_x7076;
  }

  if ( a5 > 0 )
  {
    v16 = (size_t *)ASN1_INTEGER_new();
    *(_DWORD *)(v9 + 8) = v16;
    if ( !v16 || !ASN1_INTEGER_set(v16, a5) )
    {
      goto LABEL_x7076;
    }
  }

  v17 = a4 <= 163;
  if ( a4 != 163 )
  {
    v17 = a4 <= 0;
  }

  if ( !v17 )
  {
    v20 = X509_ALGOR_new();
    v21 = (_DWORD *)v20;
    *(_DWORD *)(v9 + 12) = v20;
    if ( !v20 )
    {
      goto LABEL_x7076;
    }

    v22 = OBJ_nid2obj(a4);
    X509_ALGOR_set0(v21, (int)v22, 5, 0);
  }

  v18 = (char ***)X509_ALGOR_new();
  if ( !v18 )
  {
LABEL_x7076:
    v18 = nullptr;
    goto LABEL_x7078;
  }

  *v18 = OBJ_nid2obj(69u);
  if ( ASN1_TYPE_pack_sequence((int)PBKDF2PARAM_it, v9, (int *)v18 + 1) )
  {
    PBKDF2PARAM_free(v9);
    return v18;
  }

LABEL_x7078:
  ERR_put_error(13, 219, 65, (int)"crypto/asn1/p5_pbev2.c", 217);
  PBKDF2PARAM_free(v9);
  X509_ALGOR_free((int)v18);
  return nullptr;
}
