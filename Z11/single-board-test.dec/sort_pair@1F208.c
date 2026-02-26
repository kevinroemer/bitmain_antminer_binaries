int __fastcall sort_pair(int result, unsigned int a2)
{
  int v2; // [sp+8h] [bp+8h]
  int v3; // [sp+Ch] [bp+Ch]
  unsigned int i; // [sp+10h] [bp+10h]
  int v5; // [sp+14h] [bp+14h]

  v3 = 4 * a2 + result;
  v5 = 0;
  for ( i = 0; i < a2; ++i )
  {
    if ( v5 || *(_DWORD *)(4 * i + result) > *(_DWORD *)(4 * i + v3) )
    {
      v5 = 1;
      v2 = *(_DWORD *)(4 * i + result);
      *(_DWORD *)(4 * i + result) = *(_DWORD *)(4 * i + v3);
      *(_DWORD *)(4 * i + v3) = v2;
    }

    else if ( *(_DWORD *)(4 * i + result) < *(_DWORD *)(4 * i + v3) )
    {
      return result;
    }
  }

  return result;
}
