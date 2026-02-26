int __fastcall ASN1_item_d2i_fp(unsigned __int8 *a1, int a2, int *a3)
{
  void *v6; // r0
  int v7; // r0
  _DWORD *v8; // r4
  int v9; // r3
  int v10; // r5
  int bio; // r2
  void *ptr; // [sp+8h] [bp-Ch] BYREF
  char *v14; // [sp+Ch] [bp-8h] BYREF

  v6 = BIO_s_file();
  v7 = BIO_new((int)v6);
  v8 = (_DWORD *)v7;
  if ( v7 )
  {
    v9 = a2;
    v10 = 0;
    BIO_ctrl(v7, 106, 0, v9);
    ptr = nullptr;
    bio = asn1_d2i_read_bio(v8, (unsigned int **)&ptr);
    if ( bio >= 0 )
    {
      v14 = *((char **)ptr + 1);
      v10 = ASN1_item_d2i(a3, &v14, bio, a1);
    }

    if ( ptr )
    {
      BUF_MEM_free(ptr);
    }

    BIO_free((int)v8);
  }
  else
  {
    v10 = 0;
    ERR_put_error(13, 206, 7, (int)"a_d2i_fp.c", 133);
  }

  return v10;
}
