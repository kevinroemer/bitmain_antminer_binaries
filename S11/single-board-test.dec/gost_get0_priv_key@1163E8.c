int __fastcall gost_get0_priv_key(_DWORD *a1)
{
  _DWORD *v2; // r0
  int result; // r0

  v2 = EVP_PKEY_base_id(a1);
  if ( v2 == (_DWORD *)811 )
  {
    result = EVP_PKEY_get0((int)a1);
    if ( result )
    {
      return EC_KEY_get0_private_key(result);
    }
  }

  else if ( v2 == (_DWORD *)812 )
  {
    result = EVP_PKEY_get0((int)a1);
    if ( result )
    {
      return *(_DWORD *)(result + 28);
    }
  }
  else
  {
    return 0;
  }

  return result;
}
