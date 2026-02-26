int __fastcall ssl_cipher_ptr_id_cmp(int a1, int a2)
{
  int result; // r0

  result = *(_DWORD *)(*(_DWORD *)a1 + 8) - *(_DWORD *)(*(_DWORD *)a2 + 8);
  if ( result )
  {
    if ( result <= 0 )
    {
      return -1;
    }
    else
    {
      return 1;
    }
  }

  return result;
}
