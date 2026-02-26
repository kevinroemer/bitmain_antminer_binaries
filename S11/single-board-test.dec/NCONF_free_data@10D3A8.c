int __fastcall NCONF_free_data(int result)
{
  if ( result )
  {
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 16))(result);
  }

  return result;
}
