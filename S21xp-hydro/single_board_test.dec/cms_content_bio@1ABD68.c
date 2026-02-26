int *__fastcall cms_content_bio(int *a1)
{
  int *result; // r0
  int v2; // r3
  void *v3; // r0

  result = (int *)CMS_get0_content(a1);
  if ( result )
  {
    v2 = *result;
    if ( *result )
    {
      if ( *(_DWORD *)(v2 + 12) != 32 )
      {
        return BIO_new_mem_buf(*(const char **)(v2 + 8), *(_DWORD *)v2);
      }

      v3 = BIO_s_mem();
    }
    else
    {
      v3 = BIO_s_null();
    }

    return (int *)BIO_new((int)v3);
  }

  return result;
}
