int __fastcall lh_num_items(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 36);
  }

  return result;
}
