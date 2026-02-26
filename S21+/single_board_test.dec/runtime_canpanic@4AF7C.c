// runtime.canpanic
bool __gostk runtime_canpanic()
{
  int v0; // r10
  _DWORD *v1; // r0
  int v2; // r1
  int v3; // r1
  bool v4; // zf
  int32 v5; // r1
  int32 locks; // r1
  int v7; // [sp+8h] [bp-Ch]
  runtime_m_0 *mp; // [sp+Ch] [bp-8h]

  ++*(_DWORD *)(*(_DWORD *)(v0 + 24) + 152);
  v1 = *(_DWORD **)(v0 + 24);
  if ( v0 != v1[27] )
  {
    v2 = v1[38];
    v1[38] = v2 - 1;
    if ( v2 == 1 )
    {
      if ( *(_BYTE *)(v0 + 105) )
      {
        *(_DWORD *)(v0 + 8) = -1314;
      }
    }

    return 0;
  }

  v3 = v1[38];
  v4 = v3 == 1;
  if ( v3 != 1 )
  {
    goto LABEL_xB03C;
  }

  if ( v1[34] )
  {
    v4 = 1;

LABEL_xB03C:
    v1[38] = v3 - 1;
    if ( v4 )
    {
      if ( *(_BYTE *)(v0 + 105) )
      {
        *(_DWORD *)(v0 + 8) = -1314;
      }
    }

    return 0;
  }

  if ( v1[35] )
  {
    v4 = 1;
    goto LABEL_xB03C;
  }

  if ( v1[37] )
  {
    v4 = 1;
    goto LABEL_xB03C;
  }

  if ( v1[39] )
  {
    v4 = 1;
    goto LABEL_xB03C;
  }

  mp = *(runtime_m_0 **)(v0 + 24);
  internal_runtime_atomic_Load();
  if ( (v7 & 0xFFFFEFFF) == 2 && !*(_DWORD *)(v0 + 56) )
  {
    locks = mp->locks;
    mp->locks = locks - 1;
    if ( locks == 1 )
    {
      if ( *(_BYTE *)(v0 + 105) )
      {
        *(_DWORD *)(v0 + 8) = -1314;
      }
    }

    return 1;
  }
  else
  {
    v5 = mp->locks;
    mp->locks = v5 - 1;
    if ( v5 == 1 )
    {
      if ( *(_BYTE *)(v0 + 105) )
      {
        *(_DWORD *)(v0 + 8) = -1314;
      }
    }

    return 0;
  }
}
