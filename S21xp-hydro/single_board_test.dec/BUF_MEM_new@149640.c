_DWORD *BUF_MEM_new()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4

  v0 = CRYPTO_malloc(12, (int)"buffer.c", 74);
  v1 = v0;
  if ( v0 )
  {
    *v0 = 0;
    v0[2] = 0;
    v0[1] = 0;
  }
  else
  {
    ERR_put_error(7, 101, 65, "buffer.c", 76);
  }

  return v1;
}
