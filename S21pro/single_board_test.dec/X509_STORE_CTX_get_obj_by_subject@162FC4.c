_DWORD *__fastcall X509_STORE_CTX_get_obj_by_subject(int *a1, int a2, int a3)
{
  _DWORD *result; // r0
  _DWORD *v7; // r4
  int v8; // r1
  int v9; // r2
  int v10; // r5

  result = X509_OBJECT_new();
  v7 = result;
  if ( result )
  {
    v10 = X509_STORE_CTX_get_by_subject(a1, a2, a3, result);
    result = v7;
    if ( !v10 )
    {
      X509_OBJECT_free(v7, v8, v9);
      return nullptr;
    }
  }

  return result;
}
