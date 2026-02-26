int __fastcall NCONF_free(int result)
{
  if ( result )
  {
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 12))(result);
  }

  return result;
}
