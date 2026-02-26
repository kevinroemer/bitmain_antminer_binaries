int __fastcall sort_array(int result, int a2, unsigned int a3)
{
  unsigned int v3; // [sp+10h] [bp+10h]
  int v4; // [sp+14h] [bp+14h]
  unsigned int k; // [sp+18h] [bp+18h]
  unsigned int i; // [sp+1Ch] [bp+1Ch]
  unsigned int j; // [sp+1Ch] [bp+1Ch]

  for ( i = 0; i < a3; ++i )
  {
    *(_DWORD *)(4 * i + a2) = 0;
  }

  for ( j = 0; j < a3; ++j )
  {
    v4 = 0;
    v3 = 0;
    for ( k = 0; k < a3; ++k )
    {
      if ( !*(_DWORD *)(4 * k + a2) && *(_DWORD *)(4 * k + result) > v4 )
      {
        v4 = *(_DWORD *)(4 * k + result);
        v3 = k;
      }
    }

    *(_DWORD *)(4 * v3 + a2) = j + 1;
  }

  return result;
}
