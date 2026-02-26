char ***__fastcall PKCS5_pbkdf2_set(int a1, const void *a2, size_t a3, signed int a4, int a5)
{
  int **v9; // r5
  _DWORD *v10; // r6
  int *v11; // r3
  _BYTE *v12; // r0
  int v13; // r1
  int *v14; // r0
  bool v15; // cc
  char ***v16; // r4
  int v17; // r0
  int v19; // r0
  int v20; // r4
  char **v21; // r0
  int v22; // r0

  v9 = (int **)ASN1_item_new((int)PBKDF2PARAM_it);
  if ( !v9 )
  {
    goto LABEL_x974;
  }

  v10 = ASN1_STRING_type_new(4);
  if ( !v10 )
  {
    goto LABEL_x974;
  }

  v11 = *v9;
  if ( !a3 )
  {
    a3 = 8;
  }

  v11[1] = (int)v10;
  *v11 = 4;
  v12 = CRYPTO_malloc(a3, (int)"p5_pbev2.c", 221);
  v10[2] = v12;
  if ( !v12 )
  {
    goto LABEL_x974;
  }

  *v10 = a3;
  if ( a2 )
  {
    sub_4B2D8(v12, a2, a3);
  }

  else if ( RAND_pseudo_bytes((int)v12) < 0 )
  {
    goto LABEL_x974;
  }

  if ( a1 <= 0 )
  {
    v13 = 2048;
  }
  else
  {
    v13 = a1;
  }

  if ( !ASN1_INTEGER_set(v9[1], v13) )
  {
    goto LABEL_x974;
  }

  if ( a5 > 0 )
  {
    v14 = ASN1_STRING_type_new(2);
    v9[2] = v14;
    if ( !v14 || !ASN1_INTEGER_set(v14, a5) )
    {
      goto LABEL_x974;
    }
  }

  v15 = a4 <= 163;
  if ( a4 != 163 )
  {
    v15 = a4 <= 0;
  }

  if ( !v15 )
  {
    v19 = X509_ALGOR_new();
    v20 = v19;
    v9[3] = (int *)v19;
    if ( !v19 )
    {
      goto LABEL_x974;
    }

    v21 = OBJ_nid2obj(a4);
    X509_ALGOR_set0(v20, (int)v21, 5, 0);
  }

  v16 = (char ***)X509_ALGOR_new();
  if ( !v16 )
  {
LABEL_x974:
    v16 = nullptr;

LABEL_x976:
    ERR_put_error(13, 219, 65, (int)"p5_pbev2.c", 276);
    ASN1_item_free(v9, (int)PBKDF2PARAM_it);
    v22 = (int)v16;
    v16 = nullptr;
    X509_ALGOR_free(v22);
    return v16;
  }

  *v16 = OBJ_nid2obj(69u);
  v17 = ASN1_TYPE_new();
  v16[1] = (char **)v17;
  if ( !v17 || !ASN1_item_pack(v9, PBKDF2PARAM_it, v17 + 4) )
  {
    goto LABEL_x976;
  }

  *v16[1] = (char *)16;
  ASN1_item_free(v9, (int)PBKDF2PARAM_it);
  return v16;
}
