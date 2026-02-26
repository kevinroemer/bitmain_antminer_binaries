void *__fastcall ASN1_item_dup(int a1, int a2)
{
  int v3; // r0
  void *v4; // r6
  void *ptr; // [sp+8h] [bp-8h] BYREF
  void *v7; // [sp+Ch] [bp-4h] BYREF

  ptr = nullptr;
  if ( !a2 )
  {
    return nullptr;
  }

  v3 = ASN1_item_i2d(a2, &ptr, a1);
  v4 = ptr;
  if ( ptr )
  {
    v7 = ptr;
    v4 = (void *)ASN1_item_d2i(0, &v7, v3, a1);
    CRYPTO_free(ptr);
  }
  else
  {
    ERR_put_error(13, 191, 65, (int)"a_dup.c", 110);
  }

  return v4;
}
