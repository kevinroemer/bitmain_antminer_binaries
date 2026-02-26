int __fastcall EVP_PKEY_verify(_DWORD *a1)
{
  int (__fastcall *v1)(_DWORD *); // r4

  if ( a1 && *a1 && (v1 = *(int (__fastcall **)(_DWORD *))(*a1 + 48)) != nullptr )
  {
    if ( a1[4] == 16 )
    {
      return v1(a1);
    }
    else
    {
      ERR_put_error(6, 142, 151, (int)"pmeth_fn.c", 144);
      return -1;
    }
  }
  else
  {
    ERR_put_error(6, 142, 150, (int)"pmeth_fn.c", 140);
    return -2;
  }
}
