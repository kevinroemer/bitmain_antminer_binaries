int __fastcall Curl_add_buffer(void **a1, void *src, signed int n)
{
  signed int v4; // r0
  char *v7; // r6
  size_t v8; // r8
  void (*v10)(void *); // r3

  v4 = (signed int)a1[2];
  if ( ~n >= (unsigned int)v4 )
  {
    v7 = (char *)*a1;
    if ( *a1 && (char *)(n + v4) <= (char *)a1[1] - 1 )
    {
      goto LABEL_x7B0;
    }

    if ( n < 0 || v4 < 0 || ~(2 * n) < (unsigned int)(2 * v4) )
    {
      v8 = -1;
    }
    else
    {
      v8 = 2 * (n + v4);
    }

    if ( v7 )
    {
      v7 = (char *)Curl_crealloc(*a1, v8);
    }
    else
    {
      v7 = (char *)Curl_cmalloc(v8);
    }

    if ( v7 )
    {
      v4 = (signed int)a1[2];
      *a1 = v7;
      a1[1] = (void *)v8;

LABEL_x7B0:
      memcpy(&v7[v4], src, n);
      a1[2] = (char *)a1[2] + n;
      return 0;
    }
  }

  Curl_cfree(*a1);
  v10 = Curl_cfree;
  *a1 = nullptr;
  v10(a1);
  return 27;
}
