int __fastcall i2d_PUBKEY(int result, _BYTE **a2)
{
  int v3; // r4
  size_t *v4; // [sp+4h] [bp-4h] BYREF

  v4 = nullptr;
  if ( result )
  {
    if ( X509_PUBKEY_set((int)&v4, result) )
    {
      v3 = i2d_X509_PUBKEY(v4, a2);
      X509_PUBKEY_free((int)v4);
      return v3;
    }
    else
    {
      return -1;
    }
  }

  return result;
}
