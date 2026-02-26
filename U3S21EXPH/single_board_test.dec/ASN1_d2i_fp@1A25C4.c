int __fastcall ASN1_d2i_fp(int a1, int (__fastcall *a2)(int, int *, int), int a3, int a4)
{
  void *v7; // r0
  int v8; // r0
  _DWORD *v9; // r5
  int v10; // r3
  int v11; // r4
  int bio; // r2
  void *ptr; // [sp+8h] [bp-Ch] BYREF
  int v15; // [sp+Ch] [bp-8h] BYREF

  v7 = BIO_s_file();
  v8 = BIO_new((int)v7);
  v9 = (_DWORD *)v8;
  if ( v8 )
  {
    v10 = a3;
    v11 = 0;
    BIO_ctrl(v8, 106, 0, v10);
    ptr = nullptr;
    bio = asn1_d2i_read_bio(v9, (unsigned int **)&ptr);
    if ( bio >= 0 )
    {
      v15 = *((_DWORD *)ptr + 1);
      v11 = a2(a4, &v15, bio);
    }

    if ( ptr )
    {
      BUF_MEM_free(ptr);
    }

    BIO_free((int)v9);
  }
  else
  {
    v11 = 0;
    ERR_put_error(13, 109, 7, (int)"a_d2i_fp.c", 76);
  }

  return v11;
}
