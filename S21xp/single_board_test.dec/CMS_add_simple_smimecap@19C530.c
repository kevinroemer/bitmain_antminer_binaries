int __fastcall CMS_add_simple_smimecap(int **a1, unsigned int a2, int a3)
{
  size_t *v6; // r0
  int v7; // r5
  _DWORD *v8; // r4
  char **v9; // r0
  int v10; // r2
  int v11; // r1
  int *v12; // r0
  char **v14; // r0

  if ( a3 > 0 )
  {
    v6 = (size_t *)ASN1_INTEGER_new();
    v7 = (int)v6;
    if ( v6 )
    {
      if ( ASN1_INTEGER_set(v6, a3) )
      {
        v8 = (_DWORD *)X509_ALGOR_new();
        if ( v8 )
        {
          v9 = OBJ_nid2obj(a2);
          v10 = 2;
          v11 = (int)v9;
          goto LABEL_x55C;
        }
      }
    }

LABEL_x584:
    ASN1_INTEGER_free(v7);
    return 0;
  }

  v8 = (_DWORD *)X509_ALGOR_new();
  v7 = (int)v8;
  if ( !v8 )
  {
    goto LABEL_x584;
  }

  v7 = 0;
  v14 = OBJ_nid2obj(a2);
  v10 = -1;
  v11 = (int)v14;

LABEL_x55C:
  X509_ALGOR_set0(v8, v11, v10, v7);
  v12 = *a1;
  if ( *a1 || (v12 = (int *)OPENSSL_sk_new_null(), (*a1 = v12) != nullptr) )
  {
    if ( OPENSSL_sk_push(v12, (int)v8) )
    {
      return 1;
    }
  }

  X509_ALGOR_free((int)v8);
  return 0;
}
