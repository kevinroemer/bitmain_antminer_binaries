int __fastcall cms_EncryptedContent_init(char ***a1, char **a2, const void *a3, size_t a4)
{
  char **v8; // r0
  int v9; // r3
  char **v10; // r0

  a1[3] = a2;
  if ( a3 )
  {
    v8 = (char **)CRYPTO_malloc(a4, (int)"cms_enc.c", 219);
    v9 = (int)v8;
    a1[4] = v8;
    if ( !v8 )
    {
      return v9;
    }

    sub_4B2D8(v8, a3, a4);
  }

  a1[5] = (char **)a4;
  v9 = 1;
  if ( a2 )
  {
    v10 = OBJ_nid2obj(21u);
    v9 = 1;
    *a1 = v10;
  }

  return v9;
}
