int __fastcall i2a_ASN1_OBJECT(int a1, int a2)
{
  signed int v4; // r0
  int v5; // r4
  int v6; // r4
  signed int v8; // r10
  _BYTE *v9; // r0
  _BYTE *v10; // r8
  _BYTE v11[80]; // [sp+8h] [bp+0h] BYREF

  if ( !a2 || !*(_DWORD *)(a2 + 16) )
  {
    return BIO_write(a1, (int)"NULL", 4);
  }

  v4 = i2t_ASN1_OBJECT(v11, 80, a2);
  v5 = v4;
  if ( v4 > 79 )
  {
    v8 = v4 + 1;
    v9 = CRYPTO_malloc((void *)(v4 + 1));
    v10 = v9;
    if ( v9 )
    {
      i2t_ASN1_OBJECT(v9, v8, a2);
      BIO_write(a1, (int)v10, v5);
      if ( v10 != v11 )
      {
        CRYPTO_free(v10);
      }

      return v5;
    }
    else
    {
      ERR_put_error(13, 126, 65, (int)"crypto/asn1/a_object.c", 195);
      return -1;
    }
  }

  else if ( v4 > 0 )
  {
    BIO_write(a1, (int)v11, v4);
    return v5;
  }
  else
  {
    v6 = BIO_write(a1, (int)"<INVALID>", 9);
    return BIO_dump(a1, *(_DWORD *)(a2 + 16), *(_DWORD *)(a2 + 12)) + v6;
  }
}
