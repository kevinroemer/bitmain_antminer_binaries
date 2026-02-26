int __fastcall EC_KEY_METHOD_free(int result)
{
  if ( (*(_DWORD *)(result + 4) & 1) != 0 )
  {
    return CRYPTO_free(result, "crypto/ec/ec_kmeth.c", 170);
  }

  return result;
}
