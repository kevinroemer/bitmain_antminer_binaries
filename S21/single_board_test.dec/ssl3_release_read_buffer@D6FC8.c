int __fastcall ssl3_release_read_buffer(int a1)
{
  CRYPTO_free(*(_DWORD *)(a1 + 1636), "ssl/record/ssl3_buffer.c", 175);
  *(_DWORD *)(a1 + 1636) = 0;
  return 1;
}
