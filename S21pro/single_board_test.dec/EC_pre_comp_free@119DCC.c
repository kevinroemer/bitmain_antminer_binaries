int __fastcall EC_pre_comp_free(int result)
{
  int v1; // r4

  v1 = result;
  if ( *(_DWORD *)(result + 96) == 5 )
  {
    result = EC_ec_pre_comp_free(*(_DWORD *)(result + 100));
  }

  *(_DWORD *)(v1 + 100) = 0;
  return result;
}
