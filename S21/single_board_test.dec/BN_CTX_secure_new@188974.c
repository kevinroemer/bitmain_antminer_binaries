_DWORD *BN_CTX_secure_new()
{
  _DWORD *result; // r0

  result = BN_CTX_new();
  if ( result )
  {
    result[11] = 8;
  }

  return result;
}
