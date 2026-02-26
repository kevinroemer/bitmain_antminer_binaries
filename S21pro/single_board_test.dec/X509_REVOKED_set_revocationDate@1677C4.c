int __fastcall X509_REVOKED_set_revocationDate(int result, int *a2)
{
  int v2; // r5
  int v3; // r4

  v2 = result;
  if ( result )
  {
    v3 = (int)a2;
    if ( *(int **)(result + 16) != a2 )
    {
      v3 = ASN1_STRING_dup(a2);
      if ( v3 )
      {
        ASN1_TIME_free(*(_DWORD *)(v2 + 16));
        *(_DWORD *)(v2 + 16) = v3;
      }
    }

    result = v3;
    if ( v3 )
    {
      return 1;
    }
  }

  return result;
}
