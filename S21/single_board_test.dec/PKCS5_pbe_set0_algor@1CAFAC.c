int __fastcall PKCS5_pbe_set0_algor(_DWORD *a1, unsigned int a2, int a3, const void *a4, int a5)
{
  int v9; // r0
  _DWORD **v10; // r5
  size_t *v11; // r0
  int v12; // r1
  int *v13; // r4
  int v14; // r3
  size_t v15; // r10
  int *v16; // r0
  char **v17; // r0
  int v19; // r2
  int *v20; // [sp+Ch] [bp-8h] BYREF

  v20 = nullptr;
  v9 = PBEPARAM_new();
  v10 = (_DWORD **)v9;
  if ( !v9 )
  {
    v13 = nullptr;
    ERR_put_error(13, 215, 65, (int)"crypto/asn1/p5_pbe.c", 36);
    goto LABEL_xB046;
  }

  v11 = *(size_t **)(v9 + 4);
  if ( a3 <= 0 )
  {
    v12 = 2048;
  }
  else
  {
    v12 = a3;
  }

  v13 = (int *)ASN1_INTEGER_set(v11, v12);
  if ( !v13 )
  {
    v19 = 42;

LABEL_xB072:
    ERR_put_error(13, 215, 65, (int)"crypto/asn1/p5_pbe.c", v19);
    goto LABEL_xB046;
  }

  v14 = a5;
  if ( !a5 )
  {
    v14 = 8;
    a5 = 8;
  }

  v15 = v14;
  v16 = (int *)CRYPTO_malloc((void *)v14);
  v13 = v16;
  if ( !v16 )
  {
    v19 = 50;
    goto LABEL_xB072;
  }

  if ( a4 )
  {
    memcpy(v16, a4, v15);
  }

  else if ( RAND_bytes((int)v16, a5) <= 0 )
  {
    goto LABEL_xB046;
  }

  ASN1_STRING_set0(*v10, (int)v13, a5);
  v13 = ASN1_item_pack((int)v10, (int)PBEPARAM_it, &v20);
  if ( !v13 )
  {
    v19 = 62;
    goto LABEL_xB072;
  }

  PBEPARAM_free((int)v10);
  v17 = OBJ_nid2obj(a2);
  if ( !X509_ALGOR_set0(a1, (int)v17, 16, (int)v20) )
  {
    v13 = nullptr;
    v10 = nullptr;

LABEL_xB046:
    CRYPTO_free(v13);
    PBEPARAM_free((int)v10);
    ASN1_STRING_free((int)v20);
    return 0;
  }

  return 1;
}
