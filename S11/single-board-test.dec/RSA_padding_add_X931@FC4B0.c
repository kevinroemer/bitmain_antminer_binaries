int __fastcall RSA_padding_add_X931(_BYTE *a1, int a2, void *src, size_t n)
{
  size_t v4; // r1
  void *v7; // r4
  _BYTE *v8; // r4

  v4 = a2 - n;
  if ( (int)(v4 - 2) < 0 )
  {
    ERR_put_error(4, 127, 110, (int)"rsa_x931.c", 81);
    return -1;
  }
  else
  {
    if ( v4 == 2 )
    {
      *a1 = 106;
      v7 = a1 + 1;
    }
    else
    {
      *a1 = 107;
      v8 = a1 + 1;
      if ( v4 != 3 )
      {
        v8 += v4 - 3;
        memset(a1 + 1, 187, v4 - 3);
      }

      *v8 = -70;
      v7 = v8 + 1;
    }

    memcpy(v7, src, n);
    *((_BYTE *)v7 + n) = -52;
    return 1;
  }
}
