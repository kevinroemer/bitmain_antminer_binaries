_BYTE *__fastcall jsonp_strndup(const void *a1, size_t a2)
{
  _BYTE *result; // r0
  _BYTE *v5; // r6

  if ( a2 == -1 )
  {
    return nullptr;
  }

  result = do_malloc(a2 + 1);
  v5 = result;
  if ( result )
  {
    memcpy(result, a1, a2);
    v5[a2] = 0;
    return v5;
  }

  return result;
}
