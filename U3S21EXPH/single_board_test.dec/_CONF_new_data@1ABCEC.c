int __fastcall CONF_new_data(int result)
{
  int v1; // r4
  _DWORD *v2; // r0

  v1 = result;
  if ( result )
  {
    if ( *(_DWORD *)(result + 8) )
    {
      return 1;
    }
    else
    {
      v2 = lh_new(
             (unsigned __int8 *(__fastcall *)(unsigned __int8 *))conf_value_LHASH_HASH,
             (int (__fastcall *)(const char *, const char *))conf_value_LHASH_COMP);
      *(_DWORD *)(v1 + 8) = v2;
      return v2 != nullptr;
    }
  }

  return result;
}
