void *__fastcall sock_read(int a1, void *a2, size_t a3)
{
  void *v3; // r4
  int *v6; // r0
  int *v7; // r7
  int v9; // r3

  v3 = a2;
  if ( !a2 )
  {
    return v3;
  }

  v6 = _errno_location();
  *v6 = 0;
  v7 = v6;
  v3 = (void *)read(*(_DWORD *)(a1 + 28), v3, a3);
  BIO_clear_flags(a1, 15);
  if ( (int)v3 > 0 || (unsigned int)v3 + 1 > 1 )
  {
    return v3;
  }

  v9 = *v7;
  if ( *v7 != 71 )
  {
    if ( *v7 <= 71 )
    {
      if ( v9 == 4 || v9 == 11 )
      {
        goto LABEL_xC32;
      }
    }

    else if ( v9 == 107 || v9 >= 107 && (unsigned int)(v9 - 114) <= 1 )
    {
      goto LABEL_xC32;
    }

    return v3;
  }

LABEL_xC32:
  BIO_set_flags(a1, 9);
  return v3;
}
