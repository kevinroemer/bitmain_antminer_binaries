int __fastcall x509_object_cmp(int **a1, _DWORD *a2)
{
  _DWORD *v2; // r2
  int *v3; // r4
  int v4; // r3
  int result; // r0

  v2 = (_DWORD *)*a2;
  v3 = *a1;
  v4 = **a1;
  result = v4 - *(_DWORD *)*a2;
  if ( !result )
  {
    if ( v4 == 1 )
    {
      return X509_subject_name_cmp(v3[1], v2[1]);
    }

    else if ( v4 == 2 )
    {
      return X509_CRL_cmp(v3[1], v2[1]);
    }
  }

  return result;
}
