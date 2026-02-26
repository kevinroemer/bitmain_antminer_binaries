int __fastcall sk_value(_DWORD *a1, unsigned int a2)
{
  if ( (a1 == nullptr) | (a2 >> 31) )
  {
    return 0;
  }

  if ( (signed int)a2 >= *a1 )
  {
    return (a1 == nullptr) | (a2 >> 31);
  }

  return *(_DWORD *)(a1[1] + 4 * a2);
}
