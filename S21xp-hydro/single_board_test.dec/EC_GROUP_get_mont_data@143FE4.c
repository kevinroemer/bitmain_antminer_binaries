int __fastcall EC_GROUP_get_mont_data(int a1)
{
  if ( *(int *)(a1 + 52) >= 0 )
  {
    return 0;
  }
  else
  {
    return *(_DWORD *)(a1 + 172);
  }
}
