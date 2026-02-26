void *__fastcall BUF_memdup(const void *a1, size_t a2)
{
  _BYTE *v4; // r0

  if ( a1 )
  {
    v4 = CRYPTO_malloc(a2, (int)"buf_str.c", 104);
    if ( v4 )
    {
      return sub_4B2D4(v4, a1, a2);
    }

    ERR_put_error(7, 103, 65, "buf_str.c", 106);
  }

  return nullptr;
}
