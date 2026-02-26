int __fastcall ssl_cipher_id_cmp_BSEARCH_CMP_FN(int a1, int a2)
{
  int v2; // r3
  int result; // r0

  v2 = *(_DWORD *)(a1 + 8);
  result = v2 - *(_DWORD *)(a2 + 8);
  if ( v2 != *(_DWORD *)(a2 + 8) )
  {
    if ( v2 - *(_DWORD *)(a2 + 8) <= 0 )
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
