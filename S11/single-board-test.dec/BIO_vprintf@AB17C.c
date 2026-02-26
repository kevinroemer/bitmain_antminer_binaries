int __fastcall BIO_vprintf(int a1, unsigned __int8 *a2, int *a3)
{
  int v6; // r4
  int v8; // [sp+14h] [bp-10h] BYREF
  _BYTE *v9; // [sp+18h] [bp-Ch] BYREF
  size_t v10; // [sp+1Ch] [bp-8h] BYREF
  void *ptr; // [sp+20h] [bp-4h] BYREF
  _BOOL4 v12; // [sp+24h] [bp+0h] BYREF
  _BYTE v13[2048]; // [sp+28h] [bp+4h] BYREF

  v10 = 2048;
  ptr = nullptr;
  v9 = v13;
  CRYPTO_push_info_((int)"doapr()", (int)"b_print.c", 770);
  dopr((const void **)&v9, (int *)&ptr, &v10, &v8, &v12, a2, a3);
  if ( ptr )
  {
    v6 = BIO_write(a1, (int)ptr, v8);
    CRYPTO_free(ptr);
  }
  else
  {
    v6 = BIO_write(a1, (int)v13, v8);
  }

  CRYPTO_pop_info();
  return v6;
}
