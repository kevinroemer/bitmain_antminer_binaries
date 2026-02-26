int __fastcall _json_array_string(_DWORD *a1, unsigned int a2)
{
  _DWORD *v4; // r0

  if ( !a1 )
  {
    return 0;
  }

  if ( *a1 == 1 && json_array_size(a1) >= a2 )
  {
    v4 = (_DWORD *)json_array_get(a1, a2);
    if ( v4 )
    {
      if ( *v4 == 2 )
      {
        return json_string_value(v4);
      }
    }
  }

  return 0;
}
