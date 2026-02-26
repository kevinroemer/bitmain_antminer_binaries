// internal/reflectlite.rtype.Name
string __gostk internal_reflectlite_rtype_Name(internal_reflectlite_rtype t)
{
  int v1; // r10
  int v2; // r1
  __int32 v3; // r2
  int v4; // r3
  int v5; // r4
  string v6; // [sp+8h] [bp-8h]
  string result; // [sp+18h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (t.Type->TFlag & 4) != 0 )
  {
    v6 = internal_reflectlite_rtype_String(t);
    v3 = v6.len - 1;
    v4 = 0;
    while ( v3 >= 0 )
    {
      if ( (unsigned int)v3 >= v6.len )
      {
        runtime_panicIndex();
      }

      v5 = v6.str[v3];
      if ( v5 == 46 && !v4 )
      {
        break;
      }

      if ( v5 == 91 )
      {
        --v4;
      }

      else if ( v5 == 93 )
      {
        ++v4;
      }

      --v3;
    }

    if ( v6.len < (unsigned int)(v3 + 1) )
    {
      runtime_panicSliceB();
    }

    result.str = &v6.str[(v3 + 1) & ((1 - (v6.len - v3)) >> 31)];
    result.len = v6.len - v3 - 1;
  }
  else
  {
    result.str = nullptr;
    result.len = 0;
  }

  return result;
}
