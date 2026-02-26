int __fastcall RSA_padding_add_X931(_BYTE *a1, int a2, const void *a3, size_t a4)
{
  size_t v4; // r1
  void *v7; // r4
  _BYTE *v8; // r4

  v4 = a2 - a4;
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

    sub_4B2D8(v7, a3, a4);
    *((_BYTE *)v7 + a4) = -52;
    return 1;
  }
}
