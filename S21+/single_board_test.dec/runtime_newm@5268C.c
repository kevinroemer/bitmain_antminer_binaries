// runtime.newm
void __gostk runtime_newm(func fn, runtime_p_0 *pp, int64 id)
{
  char *v3; // r10
  int v4; // r1
  int v5; // r11
  int v6; // r0
  int v7; // r0
  int v8; // r1
  int v9; // r0
  int v10; // r1
  string s; // [sp+4h] [bp-18h]
  runtime_m_0 *mp; // [sp+18h] [bp-4h]

  v4 = *((_DWORD *)v3 + 2);
  ++*(_DWORD *)(*((_DWORD *)v3 + 6) + 152);
  v5 = *v3;
  mp = runtime_allocm(pp, fn, id);
  mp->nextp = (unsigned int)pp;
  ((void (*)(void))loc_8F0C4)();
  if ( v3 && (v6 = *((_DWORD *)v3 + 6)) != 0 && (*(_DWORD *)(v6 + 344) || *(_BYTE *)(v6 + 168)) )
  {
    runtime_lock2(&runtime_newmHandoff.lock);
    if ( !runtime_newmHandoff.haveTemplateThread )
    {
      s.str = (uint8 *)"on a locked thread with no template thread";
      s.len = 42;
      runtime_throw(s);
    }

    mp->schedlink = runtime_newmHandoff.newm;
    runtime_newmHandoff.newm = (unsigned int)mp;
    if ( runtime_newmHandoff.waiting )
    {
      runtime_newmHandoff.waiting = 0;
      runtime_notewakeup(&runtime_newmHandoff.wake);
    }

    runtime_unlock2(&runtime_newmHandoff.lock);
    v7 = *((_DWORD *)v3 + 6);
    v8 = *(_DWORD *)(v7 + 152);
    *(_DWORD *)(v7 + 152) = v8 - 1;
    if ( v8 == 1 )
    {
      if ( v3[105] )
      {
        *((_DWORD *)v3 + 2) = -1314;
      }
    }
  }
  else
  {
    runtime_newm1(mp);
    v9 = *((_DWORD *)v3 + 6);
    v10 = *(_DWORD *)(v9 + 152);
    *(_DWORD *)(v9 + 152) = v10 - 1;
    if ( v10 == 1 )
    {
      if ( v3[105] )
      {
        *((_DWORD *)v3 + 2) = -1314;
      }
    }
  }
}
