int __fastcall http_should_fail(_BYTE *a1)
{
  int v1; // r2
  bool v3; // zf

  v1 = *(_DWORD *)(*(_DWORD *)a1 + 200);
  if ( !*(_BYTE *)(*(_DWORD *)a1 + 768) )
  {
    return *(unsigned __int8 *)(*(_DWORD *)a1 + 768);
  }

  if ( v1 < 400 )
  {
    return 0;
  }

  v3 = v1 == 407;
  if ( v1 != 407 )
  {
    v3 = v1 == 401;
  }

  if ( v3 )
  {
    if ( v1 == 401 )
    {
      if ( !a1[497] )
      {
        return 1;
      }
    }

    else if ( v1 == 407 && !a1[498] )
    {
      return 1;
    }

    return *(unsigned __int8 *)(*(_DWORD *)a1 + 34368);
  }

  return 1;
}
