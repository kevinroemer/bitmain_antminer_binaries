int __fastcall curl_multi_timeout(_DWORD *a1, int *a2)
{
  if ( !a1 || *a1 != 764702 )
  {
    return 1;
  }

  if ( a1[17] )
  {
    multi_timeout_part_1((int)a1, a2);
  }
  else
  {
    *a2 = -1;
  }

  return 0;
}
