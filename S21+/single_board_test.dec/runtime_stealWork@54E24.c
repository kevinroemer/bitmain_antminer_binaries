// runtime.stealWork
retval_54E24 __gostk runtime_stealWork(int64 now)
{
  int v1; // r10
  int v2; // r1
  runtime_p_0 *v3; // r3
  unsigned int rnow_high; // r4
  int v5; // r0
  int v6; // r1
  runtime_p_0 *v7; // r5
  bool v8; // r6
  int v9; // r7
  unsigned int v10; // r9
  unsigned int v11; // r8
  uint32 count; // r7
  int v13; // r9
  unsigned int v14; // r1
  int v15; // r1
  uint32 v16; // r2
  int v17; // r3
  runtime_p_0 *v18; // r12
  unsigned int v19; // lr
  int v20; // r0
  int j; // r1
  unsigned int v22; // r1
  unsigned int v23; // r1
  runtime_p_0 *v24; // r2
  unsigned int v25; // r0
  int v26; // r1
  runtime_p_0 *v27; // r2
  runtime_p_0 *v28; // r4
  bool v29; // r5
  _BOOL4 v30; // r0
  int pollUntil_high; // r1
  runtime_p_0 *pollUntil; // r0
  runtime_p_0 *rnow; // r3
  char v34; // r2
  char v35; // t1
  char p_4; // [sp+8h] [bp-6Ch]
  retval_5D86C p_4a; // [sp+8h] [bp-6Ch]
  retval_6F190 id; // [sp+10h] [bp-64h]
  unsigned int v39; // [sp+28h] [bp-4Ch]
  int i; // [sp+34h] [bp-40h]
  int v41; // [sp+38h] [bp-3Ch]
  unsigned int v42; // [sp+40h] [bp-34h]
  uint32 v43; // [sp+44h] [bp-30h]
  unsigned int now_low4_2; // [sp+48h] [bp-2Ch]
  int v45; // [sp+4Ch] [bp-28h]
  int v46; // [sp+54h] [bp-20h]
  runtime_p_0 *v47; // [sp+58h] [bp-1Ch]
  runtime_p_0 *p2; // [sp+68h] [bp-Ch]
  runtime_p_0 *p2a; // [sp+68h] [bp-Ch]
  runtime_p_0 *p2b; // [sp+68h] [bp-Ch]
  runtime_p_0 *v51; // [sp+6Ch] [bp-8h]
  runtime_p_0 *pp; // [sp+70h] [bp-4h]
  retval_54E24 gp; // [sp+80h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  pp = *(runtime_p_0 **)(*(_DWORD *)(v1 + 24) + 116);
  v3 = (runtime_p_0 *)now;
  rnow_high = HIDWORD(now);
  v5 = 0;
  v6 = 0;
  v7 = nullptr;
  v8 = 0;

LABEL_x4E6C:
  if ( v5 >= 4 )
  {
    gp.gp = nullptr;
    gp.inheritTime = 0;
    LODWORD(gp.rnow) = v3;
    HIDWORD(gp.rnow) = rnow_high;
    LODWORD(gp.pollUntil) = v7;
    HIDWORD(gp.pollUntil) = v6;
    gp.newWork = v8;
  }
  else
  {
    v9 = *(_DWORD *)(v1 + 24);
    v10 = *(_DWORD *)(v9 + 1084);
    v11 = *(_DWORD *)(v9 + 1080) ^ (*(_DWORD *)(v9 + 1080) << 17);
    *(_DWORD *)(v9 + 1080) = v10;
    *(_DWORD *)(v9 + 1084) = v11 ^ v10 ^ (v11 >> 7) ^ HIWORD(v10);
    count = runtime_stealOrder.count;
    if ( !runtime_stealOrder.count )
    {
      runtime_panicdivide();
    }

    i = v5;
    p2 = v3;
    v13 = v6;
    runtime_udiv();
    if ( !runtime_stealOrder.coprimes.len )
    {
      runtime_panicdivide();
    }

    v39 = v14;
    runtime_udiv();
    v16 = runtime_stealOrder.coprimes.array[v15];
    v17 = i;
    *(&id.ran + 4) = i == 3;
    v18 = p2;
    v19 = v39;
    v20 = 0;
    for ( j = 1; ; j = *((unsigned __int8 *)&id.ran + 7) )
    {
      p2a = v18;
      v41 = v20;
      v42 = v19;
      v43 = v16;
      if ( !j )
      {
        v41 = v20 + 1;
        if ( !count )
        {
          runtime_panicdivide();
        }

        runtime_udiv();
        v42 = v23;
        v17 = i;
        v18 = p2a;
      }

      if ( count == v41 )
      {
        v5 = v17 + 1;
        v6 = v13;
        v3 = v18;
        goto LABEL_x4E6C;
      }

      *(&id.ran + 7) = 0;
      internal_runtime_atomic_Load8();
      if ( p_4 )
      {
        break;
      }

      if ( v42 >= runtime_allp.len )
      {
        runtime_panicIndexU();
      }

      v24 = runtime_allp.array[v42];
      if ( pp == v24 )
      {
        v25 = rnow_high;
        v26 = v13;
        v27 = p2a;
        v28 = v7;
        v29 = v8;
      }
      else
      {
        v51 = runtime_allp.array[v42];
        if ( i == 3 )
        {
          v30 = runtime_pMask_read(runtime_timerpMask, v42);
          v24 = v51;
        }
        else
        {
          v30 = 0;
        }

        if ( v30 )
        {
          v35 = v24->id;
          id = runtime__ptr_timers_check(&v24->timers, __SPAIR64__(rnow_high, (unsigned int)p2a));
          pollUntil = (runtime_p_0 *)id.pollUntil;
          pollUntil_high = HIDWORD(id.pollUntil);
          if ( HIDWORD(id.pollUntil) != 0 || LODWORD(id.pollUntil) != 0 )
          {
            if ( (v13 != 0 || v7 != nullptr)
              && (v13 != HIDWORD(id.pollUntil) || (unsigned int)v7 <= LODWORD(id.pollUntil))
              && v13 <= SHIDWORD(id.pollUntil) )
            {
              pollUntil_high = v13;
              pollUntil = v7;
            }
          }
          else
          {
            pollUntil_high = v13;
            pollUntil = v7;
          }

          rnow = (runtime_p_0 *)id.rnow;
          rnow_high = HIDWORD(id.rnow);
          if ( id.ran )
          {
            v47 = pollUntil;
            v46 = pollUntil_high;
            p_4a = runtime_runqget(pp);
            if ( p_4a.gp )
            {
              gp.gp = p_4a.gp;
              gp.inheritTime = p_4a.inheritTime;
              gp.rnow = id.rnow;
              LODWORD(gp.pollUntil) = v47;
              HIDWORD(gp.pollUntil) = v46;
              gp.newWork = *(&id.ran + 5);
              return gp;
            }

            pollUntil = v47;
            pollUntil_high = v46;
            rnow = (runtime_p_0 *)id.rnow;
            rnow_high = HIDWORD(id.rnow);
            v34 = 1;
          }
          else
          {
            v34 = *(&id.ran + 5);
          }
        }
        else
        {
          pollUntil_high = v13;
          pollUntil = v7;
          rnow = p2a;
          v34 = v8;
        }

        p2b = pollUntil;
        v45 = pollUntil_high;
        *(&id.ran + 6) = v34;
        now_low4_2 = (unsigned int)rnow;
        if ( !runtime_pMask_read(runtime_idlepMask, v42) )
        {
          LODWORD(id.rnow) = runtime_runqsteal(pp, v51, *(&id.ran + 4));
          if ( LODWORD(id.rnow) )
          {
            gp.gp = (runtime_g_0 *)id.rnow;
            gp.inheritTime = 0;
            LODWORD(gp.rnow) = now_low4_2;
            HIDWORD(gp.rnow) = rnow_high;
            LODWORD(gp.pollUntil) = p2b;
            HIDWORD(gp.pollUntil) = v45;
            gp.newWork = *(&id.ran + 6);
            return gp;
          }
        }

        v25 = rnow_high;
        v26 = v45;
        v27 = (runtime_p_0 *)now_low4_2;
        v28 = p2b;
        v29 = *(&id.ran + 6);
      }

      v19 = v42;
      v17 = i;
      v13 = v26;
      v18 = v27;
      v16 = v43;
      v22 = v25;
      v20 = v41;
      v8 = v29;
      v7 = v28;
      rnow_high = v22;
    }

    gp.gp = nullptr;
    gp.inheritTime = 0;
    LODWORD(gp.rnow) = p2a;
    HIDWORD(gp.rnow) = rnow_high;
    LODWORD(gp.pollUntil) = v7;
    HIDWORD(gp.pollUntil) = v13;
    gp.newWork = 1;
  }

  return gp;
}
