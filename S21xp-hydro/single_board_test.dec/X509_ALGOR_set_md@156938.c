char **__fastcall X509_ALGOR_set_md(int a1, int a2)
{
  unsigned int v3; // r0
  char **result; // r0
  char **v5; // r6
  int v6; // r5
  unsigned int v7; // r0

  if ( (*(_DWORD *)(a2 + 12) & 8) != 0 )
  {
    v7 = EVP_MD_type(a2);
    result = OBJ_nid2obj(v7);
    v5 = result;
    if ( !a1 )
    {
      return result;
    }

    v6 = -1;
    goto LABEL_x956;
  }

  v3 = EVP_MD_type(a2);
  result = OBJ_nid2obj(v3);
  v5 = result;
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 4) || (result = (char **)ASN1_TYPE_new(), (*(_DWORD *)(a1 + 4) = result) != 0) )
    {
      v6 = 5;

LABEL_x956:
      if ( *(_DWORD *)a1 )
      {
        ASN1_OBJECT_free(*(void ***)a1);
      }

      *(_DWORD *)a1 = v5;
      result = *(char ***)(a1 + 4);
      if ( v6 == -1 )
      {
        if ( result )
        {
          result = (char **)ASN1_TYPE_free(result);
          *(_DWORD *)(a1 + 4) = 0;
        }
      }
      else
      {
        return (char **)ASN1_TYPE_set(result, v6, 0);
      }
    }
  }

  return result;
}
