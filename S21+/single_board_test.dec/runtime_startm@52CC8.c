// runtime.startm
void __gostk runtime_startm(runtime_p_0 *pp, bool spinning, bool lockheld)
{
  int v3; // r10
  int v4; // r1
  _BOOL4 v5; // r1
  runtime_p_0 *v6; // r2
  unsigned int midle; // r3
  bool v8; // r1
  int32 v9; // r1
  void (**v10)(void); // r0
  int32 v11; // r1
  int32 locks; // r1
  string l; // [sp+4h] [bp-28h]
  string la; // [sp+4h] [bp-28h]
  string lb; // [sp+4h] [bp-28h]
  string lc; // [sp+4h] [bp-28h]
  runtime_p_0 *r0; // [sp+Ch] [bp-20h]
  int64 id_low4; // [sp+18h] [bp-14h]
  runtime_m_0 *mp; // [sp+20h] [bp-Ch]
  runtime_p_0 *pp_0; // [sp+24h] [bp-8h]
  runtime_m_0 *nmp; // [sp+28h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  ++*(_DWORD *)(*(_DWORD *)(v3 + 24) + 152);
  mp = *(runtime_m_0 **)(v3 + 24);
  v5 = lockheld;
  if ( !lockheld )
  {
    runtime_lock2(&runtime_sched.lock);
    v5 = 0;
  }

  v6 = pp;
  if ( !pp )
  {
    if ( spinning )
    {
      goto LABEL_xF98;
    }

    r0 = runtime_pidleget(0)._r0;
    if ( !r0 )
    {
      if ( !lockheld )
      {
        runtime_unlock2(&runtime_sched.lock);
      }

      locks = mp->locks;
      mp->locks = locks - 1;
      if ( locks == 1 )
      {
        if ( *(_BYTE *)(v3 + 105) )
        {
          *(_DWORD *)(v3 + 8) = -1314;
        }
      }

      return;
    }

    v5 = lockheld;
    v6 = r0;
  }

  midle = runtime_sched.midle;
  if ( runtime_sched.midle )
  {
    runtime_sched.midle = *(_DWORD *)(runtime_sched.midle + 208);
    --runtime_sched.nmidle;
  }

  pp_0 = v6;
  if ( midle )
  {
    nmp = (runtime_m_0 *)midle;
    if ( !v5 )
    {
      runtime_unlock2(&runtime_sched.lock);
      v6 = pp_0;
      midle = (unsigned int)nmp;
    }

    if ( !*(_BYTE *)(midle + 164) )
    {
      if ( !*(_DWORD *)(midle + 120) )
      {
        v8 = spinning;
        if ( !spinning )
        {
          goto LABEL_xE0C;
        }

        if ( runtime_runqempty(v6) )
        {
          v8 = spinning;
          v6 = pp_0;
          midle = (unsigned int)nmp;

LABEL_xE0C:
          *(_BYTE *)(midle + 164) = v8;
          *(_DWORD *)(midle + 120) = v6;
          runtime_notewakeup((runtime_note *)(midle + 200));
          v9 = mp->locks;
          mp->locks = v9 - 1;
          if ( v9 == 1 )
          {
            if ( *(_BYTE *)(v3 + 105) )
            {
              *(_DWORD *)(v3 + 8) = -1314;
            }
          }

          return;
        }

        l.str = (uint8 *)"startm: p has runnable gs";
        l.len = 25;
        runtime_throw(l);
      }

      la.str = (uint8 *)"startm: m has p";
      la.len = 15;
      runtime_throw(la);
    }

    lb.str = (uint8 *)"startm: m is spinning";
    lb.len = 21;
    runtime_throw(lb);

LABEL_xF98:
    lc.str = (uint8 *)"startm: P required for spinning=true";
    lc.len = 36;
    runtime_throw(lc);
  }

  id_low4 = runtime_mReserveID();
  runtime_unlock2(&runtime_sched.lock);
  if ( spinning )
  {
    v10 = (void (**)(void))&off_323678;
  }
  else
  {
    v10 = nullptr;
  }

  runtime_newm(v10, pp_0, id_low4);
  if ( lockheld )
  {
    runtime_lock2(&runtime_sched.lock);
  }

  v11 = mp->locks;
  mp->locks = v11 - 1;
  if ( v11 == 1 )
  {
    if ( *(_BYTE *)(v3 + 105) )
    {
      *(_DWORD *)(v3 + 8) = -1314;
    }
  }
}
