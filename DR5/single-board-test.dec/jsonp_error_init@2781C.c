int __fastcall jsonp_error_init(int result, int a2)
{
  if ( result )
  {
    *(_BYTE *)(result + 92) = 0;
    *(_DWORD *)result = -1;
    *(_DWORD *)(result + 4) = -1;
    *(_DWORD *)(result + 8) = 0;
    if ( a2 )
    {
      return jsonp_error_set_source(result, a2);
    }
    else
    {
      *(_BYTE *)(result + 12) = 0;
    }
  }

  return result;
}
