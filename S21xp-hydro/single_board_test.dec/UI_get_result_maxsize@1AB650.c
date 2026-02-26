int __fastcall UI_get_result_maxsize(_DWORD *a1)
{
  if ( a1 && (unsigned int)(*a1 - 1) <= 1 )
  {
    return a1[5];
  }
  else
  {
    return -1;
  }
}
