// runtime.startTemplateThread
void __gostk runtime_startTemplateThread()
{
  int v0; // r10
  int v1; // r1
  int32 v2; // r1
  int32 locks; // r1
  char id_4; // [sp+10h] [bp-8h]
  runtime_m_0 *mp; // [sp+14h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  ++*(_DWORD *)(*(_DWORD *)(v0 + 24) + 152);
  mp = *(runtime_m_0 **)(v0 + 24);
  internal_runtime_atomic_Cas();
  if ( id_4 )
  {
    runtime_newm((func)&off_3236D8, nullptr, -1);
    locks = mp->locks;
    mp->locks = locks - 1;
    if ( locks == 1 )
    {
      if ( *(_BYTE *)(v0 + 105) )
      {
        *(_DWORD *)(v0 + 8) = -1314;
      }
    }
  }
  else
  {
    v2 = mp->locks;
    mp->locks = v2 - 1;
    if ( v2 == 1 )
    {
      if ( *(_BYTE *)(v0 + 105) )
      {
        *(_DWORD *)(v0 + 8) = -1314;
      }
    }
  }
}
