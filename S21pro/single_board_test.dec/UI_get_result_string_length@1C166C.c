int __fastcall UI_get_result_string_length(_DWORD *a1)
{
  if ( (unsigned int)(*a1 - 1) > 1 )
  {
    return -1;
  }
  else
  {
    return a1[4];
  }
}
