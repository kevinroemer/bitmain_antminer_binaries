int BN_secure_new()
{
  int result; // r0

  result = BN_new();
  if ( result )
  {
    *(_DWORD *)(result + 16) |= 8u;
  }

  return result;
}
