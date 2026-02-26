int __fastcall EVP_PKEY_security_bits(int result)
{
  int v1; // r3
  int (*v2)(void); // r3

  if ( result )
  {
    v1 = *(_DWORD *)(result + 12);
    if ( v1 && (v2 = *(int (**)(void))(v1 + 56)) != nullptr )
    {
      return v2();
    }
    else
    {
      return -2;
    }
  }

  return result;
}
