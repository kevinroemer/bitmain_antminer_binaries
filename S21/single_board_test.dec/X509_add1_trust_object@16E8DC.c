int __fastcall X509_add1_trust_object(int a1, char **a2, int a3, int a4)
{
  int result; // r0
  int v6; // r4
  int **v7; // r6
  int *v8; // r0

  if ( a2 )
  {
    result = (int)OBJ_dup(a2);
    v6 = result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v6 = 0;
  }

  if ( !a1 )
  {
    goto LABEL_x902;
  }

  v7 = *(int ***)(a1 + 196);
  if ( !v7 )
  {
    v7 = (int **)X509_CERT_AUX_new();
    *(_DWORD *)(a1 + 196) = v7;
    if ( !v7 )
    {
      goto LABEL_x902;
    }
  }

  v8 = *v7;
  if ( *v7 || (v8 = (int *)OPENSSL_sk_new_null(), (*v7 = v8) != nullptr) )
  {
    if ( !v6 || OPENSSL_sk_push(v8, v6) )
    {
      return 1;
    }
  }

LABEL_x902:
  ASN1_OBJECT_free(v6, a2, a3, a4);
  return 0;
}
