int __fastcall UI_get0_result_string(_DWORD *a1)
{
  if ( (unsigned int)(*a1 - 1) > 1 )
  {
    return 0;
  }
  else
  {
    return a1[3];
  }
}
