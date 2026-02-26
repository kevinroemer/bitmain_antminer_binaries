int __fastcall rsa_pss_get_param(int a1, int *a2, int *a3, int *a4)
{
  char *v8; // r0
  char *v9; // r0
  int digestbyname; // r0
  int *v11; // r3
  char *v12; // r0
  char *v13; // r0
  int v14; // r0
  int v15; // r0
  void *v17; // r0
  void *v18; // r0

  if ( !a1 )
  {
    return 0;
  }

  if ( *(_DWORD *)a1 )
  {
    v8 = OBJ_obj2nid(**(_DWORD **)a1);
    v9 = OBJ_nid2sn((unsigned int)v8);
    digestbyname = EVP_get_digestbyname((int)v9);
    if ( !digestbyname )
    {
      ERR_put_error(4, 156, 166, (int)"crypto/rsa/rsa_ameth.c", 585);
      *a2 = 0;
      return 0;
    }

    *a2 = digestbyname;
  }
  else
  {
    v17 = EVP_sha1();
    *a2 = (int)v17;
    if ( !v17 )
    {
      return 0;
    }
  }

  v11 = *(int **)(a1 + 16);
  if ( v11 )
  {
    v12 = OBJ_obj2nid(*v11);
    v13 = OBJ_nid2sn((unsigned int)v12);
    v14 = EVP_get_digestbyname((int)v13);
    if ( !v14 )
    {
      ERR_put_error(4, 156, 166, (int)"crypto/rsa/rsa_ameth.c", 585);
      *a3 = 0;
      return 0;
    }

    *a3 = v14;
  }
  else
  {
    v18 = EVP_sha1();
    *a3 = (int)v18;
    if ( !v18 )
    {
      return 0;
    }
  }

  if ( !*(_DWORD *)(a1 + 8) )
  {
    *a4 = 20;
    goto LABEL_x87DC;
  }

  v15 = ASN1_INTEGER_get();
  *a4 = v15;
  if ( v15 < 0 )
  {
    ERR_put_error(4, 151, 150, (int)"crypto/rsa/rsa_ameth.c", 731);
    return 0;
  }

LABEL_x87DC:
  if ( !*(_DWORD *)(a1 + 12) || ASN1_INTEGER_get() == 1 )
  {
    return 1;
  }

  ERR_put_error(4, 151, 139, (int)"crypto/rsa/rsa_ameth.c", 743);
  return 0;
}
