int __fastcall RSA_padding_check_PKCS1_type_2(void *a1, unsigned int a2, const void *a3, size_t a4, int a5)
{
  size_t v9; // r4
  unsigned __int8 *v11; // r0
  unsigned __int8 *v12; // r8
  int v13; // r3
  int v14; // lr
  int v15; // r4
  int v16; // r6
  int v17; // r2
  int v18; // lr
  int v19; // r2

  if ( (a2 >> 31) | (a4 >> 31) )
  {
    return -1;
  }

  if ( (int)a4 <= a5 && a5 > 10 )
  {
    v11 = CRYPTO_malloc(a5, (int)"rsa_pk1.c", 206);
    v12 = v11;
    if ( !v11 )
    {
      ERR_put_error(4, 113, 65, (int)"rsa_pk1.c", 208);
      return -1;
    }

    memset(v11, 0, a5);
    sub_4B2D8(&v12[a5 - a4], a3, a4);
    v13 = 2;
    v14 = 0;
    v15 = 0;
    do
    {
      v16 = ((v12[v13] - 1) & ~v12[v13]) >> 31;
      v17 = v16 & ~v15;
      v15 |= v16;
      v18 = v14 & ~v17;
      v19 = v17 & v13++;
      v14 = v18 | v19;
    }
    while ( v13 != a5 );

    v9 = v13 - (v14 + 1);
    if ( ((((*v12 - 1) & ~*v12) >> 31)
        & ((((v12[1] ^ 2) - 1) & ~(v12[1] ^ 2)) >> 31)
        & ~((((v14 - 10) ^ 0xA | v14 ^ 0xA) ^ v14) >> 31)
        & ~((int)(a2 ^ ((a2 - v9) ^ v9 | v9 ^ a2)) >> 31)) != 0 )
    {
      sub_4B2D8(a1, &v12[v14 + 1], v9);
      CRYPTO_free(v12);
      if ( v9 != -1 )
      {
        return v9;
      }
    }
    else
    {
      CRYPTO_free(v12);
    }
  }

  v9 = -1;
  ERR_put_error(4, 113, 159, (int)"rsa_pk1.c", 273);
  return v9;
}
