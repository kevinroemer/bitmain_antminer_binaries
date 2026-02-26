int __fastcall i2a_ASN1_OBJECT(int a1, int a2)
{
  signed int v4; // r0
  int v5; // r4
  int v7; // r9
  _BYTE *v8; // r0
  _BYTE *v9; // r8
  _BYTE v10[84]; // [sp+0h] [bp-54h] BYREF

  if ( !a2 || !*(_DWORD *)(a2 + 16) )
  {
    return BIO_write(a1, (int)"NULL", 4);
  }

  v4 = OBJ_obj2txt(v10, 80, (char *)a2, 0);
  v5 = v4;
  if ( v4 > 79 )
  {
    v7 = v4 + 1;
    v8 = CRYPTO_malloc(v4 + 1, (int)"a_object.c", 227);
    v9 = v8;
    if ( v8 )
    {
      OBJ_obj2txt(v8, v7, (char *)a2, 0);
      BIO_write(a1, (int)v9, v5);
      if ( v9 != v10 )
      {
        CRYPTO_free(v9);
      }
    }
    else
    {
      return -1;
    }
  }

  else if ( v4 <= 0 )
  {
    return BIO_write(a1, (int)"<INVALID>", 9);
  }
  else
  {
    BIO_write(a1, (int)v10, v4);
  }

  return v5;
}
