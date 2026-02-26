int __fastcall EVP_PKEY_keygen(_DWORD *a1, _DWORD **a2)
{
  int (__fastcall *v4)(_DWORD *); // r3
  int v5; // r0
  int v6; // r4

  if ( a1 && *a1 && (v4 = *(int (__fastcall **)(_DWORD *))(*a1 + 32)) != nullptr )
  {
    if ( a1[4] == 4 )
    {
      if ( a2 )
      {
        if ( *a2 )
        {
          v5 = v4(a1);
        }
        else
        {
          *a2 = EVP_PKEY_new();
          v5 = (*(int (__fastcall **)(_DWORD *))(*a1 + 32))(a1);
        }

        v6 = v5;
        if ( v5 <= 0 )
        {
          EVP_PKEY_free(*a2);
          *a2 = nullptr;
        }
      }
      else
      {
        return -1;
      }
    }
    else
    {
      ERR_put_error(6, 146, 151, (int)"pmeth_gn.c", 140);
      return -1;
    }
  }
  else
  {
    ERR_put_error(6, 146, 150, (int)"pmeth_gn.c", 136);
    return -2;
  }

  return v6;
}
