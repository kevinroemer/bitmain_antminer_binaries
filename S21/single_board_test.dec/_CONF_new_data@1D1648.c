int __fastcall CONF_new_data(int result)
{
  int v1; // r4
  int v2; // r0

  if ( result )
  {
    if ( *(_DWORD *)(result + 8) )
    {
      return 1;
    }
    else
    {
      v1 = result;
      v2 = OPENSSL_LH_new(
             (unsigned __int8 *(__fastcall *)(unsigned __int8 *))conf_value_hash,
             (int (**)(const char *, const char *))conf_value_cmp);
      *(_DWORD *)(v1 + 8) = v2;
      return v2 != 0;
    }
  }

  return result;
}
