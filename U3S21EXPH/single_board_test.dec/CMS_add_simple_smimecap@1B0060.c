int __fastcall CMS_add_simple_smimecap(int **a1, unsigned int a2, int a3)
{
  int *v6; // r0
  int *v7; // r6
  int v8; // r4
  char **v9; // r0
  int v10; // r2
  int v11; // r1
  int *v12; // r0
  char **v14; // r0

  if ( a3 <= 0 )
  {
    v8 = X509_ALGOR_new();
    if ( !v8 )
    {
      return 0;
    }

    v7 = nullptr;
    v14 = OBJ_nid2obj(a2);
    v10 = -1;
    v11 = (int)v14;
  }
  else
  {
    v6 = (int *)ASN1_INTEGER_new();
    v7 = v6;
    if ( !v6 || !ASN1_INTEGER_set(v6, a3) )
    {
      return 0;
    }

    v8 = X509_ALGOR_new();
    if ( !v8 )
    {
      ASN1_INTEGER_free(v7);
      return 0;
    }

    v9 = OBJ_nid2obj(a2);
    v10 = 2;
    v11 = (int)v9;
  }

  X509_ALGOR_set0(v8, v11, v10, (int)v7);
  v12 = *a1;
  if ( !*a1 && (v12 = sk_new_null(), (*a1 = v12) == nullptr) || !sk_push(v12, v8) )
  {
    X509_ALGOR_free(v8);
    return 0;
  }

  return 1;
}
