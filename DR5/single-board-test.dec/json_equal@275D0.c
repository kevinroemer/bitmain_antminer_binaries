int __fastcall json_equal(_DWORD *a1, _DWORD *a2)
{
  if ( !a1 || !a2 )
  {
    return 0;
  }

  if ( *a1 != *a2 )
  {
    return 0;
  }

  if ( a1 == a2 )
  {
    return 1;
  }

  switch ( *a1 )
  {
    case 0:
      return json_object_equal(a1, a2);

    case 1:
      return json_array_equal(a1, a2);

    case 2:
      return json_string_equal(a1, a2);

    case 3:
      return json_integer_equal((int)a1, (int)a2);

    case 4:
      return json_real_equal((int)a1, (int)a2);
  }

  return 0;
}
