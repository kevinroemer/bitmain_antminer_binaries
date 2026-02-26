int __fastcall hashtable_find_pair(int a1, int *a2, const char *a3, int a4)
{
  int i; // [sp+14h] [bp+14h]

  if ( bucket_is_empty(a1, a2) )
  {
    return 0;
  }

  for ( i = *a2; ; i = *(_DWORD *)(i + 4) )
  {
    if ( *(_DWORD *)(i - 4) == a4 && !strcmp((const char *)(i + 16), a3) )
    {
      return i - 4;
    }

    if ( a2[1] == i )
    {
      break;
    }
  }

  return 0;
}
