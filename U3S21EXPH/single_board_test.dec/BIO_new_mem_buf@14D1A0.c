_DWORD *__fastcall BIO_new_mem_buf(const char *a1, int a2)
{
  size_t v3; // r4
  _DWORD *result; // r0
  size_t *v5; // r3
  int v6; // r2

  if ( a1 )
  {
    if ( a2 < 0 )
    {
      v3 = sub_4B2A4(a1);
    }
    else
    {
      v3 = a2;
    }

    result = (_DWORD *)BIO_new((int)&mem_method);
    if ( result )
    {
      v5 = (size_t *)result[8];
      v6 = result[5] | 0x200;
      *v5 = v3;
      v5[1] = (size_t)a1;
      v5[2] = v3;
      result[5] = v6;
      result[7] = 0;
    }
  }
  else
  {
    ERR_put_error(32, 126, 115, "bss_mem.c", 101);
    return nullptr;
  }

  return result;
}
