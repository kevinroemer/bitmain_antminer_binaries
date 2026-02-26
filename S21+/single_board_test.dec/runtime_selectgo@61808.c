// runtime.selectgo
retval_61808 __gostk runtime_selectgo(
        runtime_scase *cas0,
        uint16 *order0,
        uintptr *pc0,
        int nsends,
        int nrecvs,
        bool block)
{
  runtime_g_0 *v6; // r10
  uintptr stackguard0; // r1
  runtime_scase *v8; // r4
  int c_low; // r11
  unsigned int v10; // r2
  uint16 *v11; // r5
  int v12; // r11
  int v13; // r7
  char *v14; // r8
  int v15; // r1
  int v16; // r0
  signed int v17; // r3
  unsigned int v18; // r9
  runtime_hchan_0 *v19; // r12
  runtime_scase *v20; // lr
  runtime_timer_1 *timer; // r12
  runtime_m_0 *m; // lr
  unsigned int cheaprand_high; // r0
  unsigned int v24; // r1
  int v25; // r6
  unsigned __int64 v26; // kr00_8
  uint16 *v27; // r6
  int k; // r3
  uint16 *v29; // r12
  unsigned int v30; // lr
  runtime_hchan_0 *v31; // lr
  int n; // r3
  char *v33; // r12
  __int16 v34; // lr
  unsigned int v35; // r1
  runtime_hchan_0 *v36; // r1
  unsigned int ii; // r0
  int v38; // r0
  unsigned int v39; // r1
  signed int v40; // r2
  runtime_scase *v41; // r3
  uint16 *v42; // r4
  signed int v43; // r5
  unsigned int v44; // r6
  int v45; // r11
  runtime_hchan_0 *v46; // r2
  int v47; // r1
  int v48; // r2
  bool v49; // r3
  runtime_sudog_0 *v50; // r2
  void *v51; // r0
  void *v52; // r1
  char *buf; // r3
  char *v54; // r0
  int v55; // r1
  runtime_sudog_0 *v56; // r2
  runtime_sudog_0 **p_waiting; // r4
  uint16 *v58; // r5
  signed int jj; // r6
  int v60; // r7
  runtime_sudog_0 *v61; // r0
  char g; // t1
  _BOOL4 v63; // r3
  runtime_g_0 *v64; // r5
  _DWORD *v65; // r8
  void *v66; // r1
  _DWORD *v67; // r1
  runtime_hchan_0 *v68; // r12
  runtime_sudog_0 **v69; // lr
  char v70; // t1
  char *v71; // r1
  runtime_sudog_0 *v72; // r1
  runtime_sudog_0 *v73; // r1
  int v74; // r1
  char qcount; // t1
  char *v76; // r1
  runtime_sudog_0 *last; // r1
  runtime_sudog_0 *prev; // r1
  int v79; // r1
  char lo; // t1
  void *param; // r6
  int v82; // r0
  int v83; // r0
  unsigned int v84; // r6
  int v85; // r12
  unsigned int v86; // r5
  runtime_hchan_0 *v87; // r5
  unsigned int v88; // r7
  unsigned int v89; // r5
  int v90; // r0
  int v91; // r0
  int v92; // r0
  int v93; // r0
  unsigned int v94; // r0
  unsigned int v95; // r6
  int v96; // r0
  int v97; // r0
  int scases; // [sp+4h] [bp-A8h]
  _slice_runtime_scase scasesa; // [sp+4h] [bp-A8h]
  _slice_runtime_scase scasesc; // [sp+4h] [bp-A8h]
  _slice_runtime_scase scasesb; // [sp+4h] [bp-A8h]
  _slice_runtime_scase scasesd; // [sp+4h] [bp-A8h]
  _slice_runtime_scase scasese; // [sp+4h] [bp-A8h]
  _slice_runtime_scase scasesg; // [sp+4h] [bp-A8h]
  interface__0 scasesh; // [sp+4h] [bp-A8h]
  string scasesi; // [sp+4h] [bp-A8h]
  string scasesf; // [sp+4h] [bp-A8h]
  int scases_4; // [sp+8h] [bp-A4h]
  runtime_sudog_0 *scases_4a; // [sp+8h] [bp-A4h]
  runtime_sudog_0 *scases_4b; // [sp+8h] [bp-A4h]
  _slice_uint16 lockorder; // [sp+10h] [bp-9Ch]
  _slice_uint16 lockorderb; // [sp+10h] [bp-9Ch]
  _slice_uint16 lockordera; // [sp+10h] [bp-9Ch]
  _slice_uint16 lockorderc; // [sp+10h] [bp-9Ch]
  _slice_uint16 lockorderd; // [sp+10h] [bp-9Ch]
  _slice_uint16 lockordere; // [sp+10h] [bp-9Ch]
  int v117; // [sp+20h] [bp-8Ch]
  int v118; // [sp+24h] [bp-88h]
  __int64 lockorder_len_0; // [sp+28h] [bp-84h]
  int j; // [sp+30h] [bp-7Ch]
  int i; // [sp+34h] [bp-78h]
  void *elem; // [sp+48h] [bp-64h]
  runtime_sudog_0 *v123; // [sp+48h] [bp-64h]
  runtime_sudog_0 *next; // [sp+48h] [bp-64h]
  int v125; // [sp+4Ch] [bp-60h]
  char *qp; // [sp+50h] [bp-5Ch]
  runtime_sudog_0 *v127; // [sp+58h] [bp-54h]
  uint16 *v128; // [sp+60h] [bp-4Ch]
  runtime_scase *cas; // [sp+6Ch] [bp-40h]
  runtime_scase *casa; // [sp+6Ch] [bp-40h]
  runtime_scase *v131; // [sp+70h] [bp-3Ch]
  runtime_hchan_0 *c; // [sp+74h] [bp-38h]
  runtime_hchan_0 *v133; // [sp+78h] [bp-34h]
  runtime_hchan_0 *v134; // [sp+7Ch] [bp-30h]
  runtime_hchan_0 *v135; // [sp+80h] [bp-2Ch]
  void (*unlockf)(void); // [sp+90h] [bp-1Ch] BYREF
  runtime_scase *v137; // [sp+94h] [bp-18h]
  int v138; // [sp+98h] [bp-14h]
  int v139; // [sp+9Ch] [bp-10h]
  uint16 *v140; // [sp+A0h] [bp-Ch]
  unsigned int v141; // [sp+A4h] [bp-8h]
  int v142; // [sp+A8h] [bp-4h]
  retval_61808 result; // [sp+C8h] [bp+1Ch]

  stackguard0 = v6->stackguard0;
  v8 = cas0;
  c_low = SLOBYTE(cas0->c);
  v10 = nrecvs + nsends;
  if ( (unsigned int)(nrecvs + nsends) > 65536 )
  {
    runtime_panicSlice3Alen();
  }

  v11 = order0;
  v12 = *(char *)order0;
  v13 = ((int)(v10 - 131072) >> 31) & (2 * v10);
  v14 = (char *)order0 + v13;
  if ( 131072 - v10 < v10 )
  {
    runtime_panicSlice3Acap();
  }

  HIDWORD(lockorder_len_0) = nrecvs + nsends;
  v125 = ((int)(v10 - 131072) >> 31) & (2 * v10);
  v128 = (uint16 *)((char *)order0 + v13);
  if ( HIDWORD(runtime_blockprofilerate) == 0 && (_DWORD)runtime_blockprofilerate != 0
    || HIDWORD(runtime_blockprofilerate) != 0 )
  {
    runtime_nanotime1();
    v16 = scases;
    v15 = scases_4;
    v10 = nrecvs + nsends;
    v8 = cas0;
    v11 = order0;
    v13 = v125;
    v14 = (char *)v128;
  }
  else
  {
    v15 = 0;
    v16 = 0;
  }

  v118 = v15;
  v117 = v16;
  v17 = 0;
  v18 = 0;
  while ( 1 )
  {
    LODWORD(lockorder_len_0) = v18;
    if ( v17 >= (int)v10 )
    {
      break;
    }

    v19 = v8[v17].c;
    v20 = &v8[v17];
    if ( v19 )
    {
      timer = v19->timer;
      if ( timer )
      {
        i = v17;
        runtime__ptr_timer_maybeRunChan(timer);
        v10 = nrecvs + nsends;
        v17 = i;
        v8 = cas0;
        v11 = order0;
        v14 = (char *)v128;
      }

      m = v6->m;
      cheaprand_high = HIDWORD(m->cheaprand);
      v24 = LODWORD(m->cheaprand) ^ (LODWORD(m->cheaprand) << 17);
      v25 = v24 ^ cheaprand_high ^ (v24 >> 7) ^ HIWORD(cheaprand_high);
      v26 = (v18 + 1) * (unsigned __int64)(cheaprand_high + v25);
      LODWORD(m->cheaprand) = cheaprand_high;
      HIDWORD(m->cheaprand) = v25;
      if ( HIDWORD(v26) >= v10 )
      {
        runtime_panicIndexU();
      }

      v27 = &v11[HIDWORD(v26)];
      if ( v18 >= v10 )
      {
        runtime_panicIndex();
      }

      v11[v18] = *v27;
      *v27 = v17;
      v13 = v125;
      ++v18;
    }
    else
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v131 = &v8[v17];
        elem = v20->elem;
        runtime_gcWriteBarrier1();
        *(_DWORD *)v14 = elem;
        v14 = (char *)v128;
        v20 = v131;
      }

      v20->elem = nullptr;
    }

    ++v17;
  }

  if ( v18 > v10 )
  {
    runtime_panicSliceAcap();
  }

  for ( k = 0; k < (int)v18; k = j + 1 )
  {
    v29 = &v11[k];
    v30 = *v29;
    if ( v30 >= v10 )
    {
      v97 = *v29;
      runtime_panicIndex();
    }

    j = k;
    v31 = v8[v30].c;
    v135 = v31;
    while ( k > 0 )
    {
      v94 = (int)(k + ((unsigned int)(k - 1) >> 31) - 1) >> 1;
      if ( v18 <= v94 )
      {
        runtime_panicIndex();
      }

      v95 = *(unsigned __int16 *)&v14[2 * v94];
      if ( v95 >= v10 )
      {
        v96 = *(unsigned __int16 *)&v14[2 * v94];
        runtime_panicIndex();
      }

      if ( v31 <= v8[v95].c )
      {
        break;
      }

      if ( k >= v18 )
      {
        runtime_panicIndex();
      }

      *(_WORD *)&v14[2 * k] = *(_WORD *)&v14[2 * v94];
      v31 = v135;
      k = (int)(k + ((unsigned int)(k - 1) >> 31) - 1) >> 1;
    }

    if ( k >= v18 )
    {
      runtime_panicIndex();
    }

    *(_WORD *)&v14[2 * k] = *v29;
  }

  for ( n = v18 - 1; n >= 0; --n )
  {
    if ( n >= v18 )
    {
      runtime_panicIndex();
    }

    v33 = &v14[2 * n];
    v34 = *(_WORD *)v33;
    v35 = *(unsigned __int16 *)v33;
    if ( v35 >= v10 )
    {
      v93 = *(unsigned __int16 *)v33;
      runtime_panicIndex();
    }

    v36 = v8[v35].c;
    v134 = v36;
    *(_WORD *)v33 = *(uint16 *)((char *)v11 + v13);
    for ( ii = 0; ; ii = v84 )
    {
      v84 = 2 * ii + 1;
      if ( n <= (int)v84 )
      {
        break;
      }

      v85 = 2 * ii + 2;
      if ( n > v85 )
      {
        if ( v18 <= v84 )
        {
          runtime_panicIndex();
        }

        v86 = *(unsigned __int16 *)&v14[2 * v84];
        if ( v86 >= v10 )
        {
          v92 = *(unsigned __int16 *)&v14[2 * v84];
          runtime_panicIndex();
        }

        v87 = v8[v86].c;
        if ( v18 <= v85 )
        {
          runtime_panicIndex();
        }

        v88 = *(unsigned __int16 *)&v14[2 * v85];
        if ( v88 >= v10 )
        {
          v91 = *(unsigned __int16 *)&v14[2 * v85];
          runtime_panicIndex();
        }

        if ( v8[v88].c <= v87 )
        {
          v13 = v125;
        }
        else
        {
          v13 = v125;
          v84 = 2 * ii + 2;
        }
      }

      if ( v84 >= v18 )
      {
        runtime_panicIndex();
      }

      v89 = *(unsigned __int16 *)&v14[2 * v84];
      if ( v89 >= v10 )
      {
        v90 = *(unsigned __int16 *)&v14[2 * v84];
        runtime_panicIndex();
      }

      if ( v8[v89].c <= v36 )
      {
        v11 = order0;
        break;
      }

      if ( ii >= v18 )
      {
        runtime_panicIndex();
      }

      *(_WORD *)&v14[2 * ii] = *(_WORD *)&v14[2 * v84];
      v36 = v134;
      v11 = order0;
    }

    if ( ii >= v18 )
    {
      runtime_panicIndex();
    }

    *(_WORD *)&v14[2 * ii] = v34;
  }

  *(_QWORD *)&scasesa.array = __PAIR64__(v10, (unsigned int)v8);
  scasesa.cap = v10;
  lockorder.array = (uint16 *)v14;
  *(_QWORD *)&lockorder.len = __PAIR64__(v10, v18);
  runtime_sellock(scasesa, lockorder);
  v38 = nsends;
  v39 = nrecvs + nsends;
  v40 = v18;
  v41 = cas0;
  v42 = order0;
  v43 = 0;
  while ( v43 < v40 )
  {
    v44 = v42[v43];
    if ( v44 >= v39 )
    {
      v83 = v42[v43];
      runtime_panicIndex();
    }

    cas = &v41[v44];
    v14 = (char *)cas->c;
    c = cas->c;
    if ( v38 <= (int)v44 )
    {
      v45 = *v14;
      scases_4b = runtime__ptr_waitq_dequeue((runtime_waitq_1 *)(v14 + 44));
      if ( scases_4b )
      {
        ((void (__fastcall *)(_DWORD, void (**)(void), runtime_sudog_0 *))loc_8ECB4)(0, &unlockf, scases_4b);
        unlockf = (void (*)(void))runtime_selectgo_func2;
        v138 = nrecvs + nsends;
        v139 = nrecvs + nsends;
        v137 = cas0;
        v141 = v18;
        v142 = nrecvs + nsends;
        v140 = v128;
        runtime_recv(c, v56, cas->elem, &unlockf, 2);
        v48 = v44;
        v49 = 1;
        goto LABEL_x1EF8;
      }

      v46 = c;
      if ( c->qcount )
      {
        v52 = cas->elem;
        buf = (char *)c->buf;
        v54 = &buf[c->recvx * c->elemsize];
        if ( v52 )
        {
          qp = &buf[c->recvx * c->elemsize];
          runtime_typedmemmove(c->elemtype, v52, v54);
          v54 = qp;
          v46 = c;
        }

        runtime_typedmemclr(v46->elemtype, v54);
        v55 = c->recvx + 1;
        c->recvx = v55;
        if ( c->dataqsiz == v55 )
        {
          c->recvx = 0;
        }

        --c->qcount;
        scasesd.array = cas0;
        scasesd.len = nrecvs + nsends;
        scasesd.cap = nrecvs + nsends;
        lockorderc.array = v128;
        *(_QWORD *)&lockorderc.len = lockorder_len_0;
        runtime_selunlock(scasesd, lockorderc);
        v48 = v44;
        v49 = 1;
        goto LABEL_x1EF8;
      }

      if ( c->closed )
      {
        scasesb.array = cas0;
        scasesb.len = nrecvs + nsends;
        scasesb.cap = nrecvs + nsends;
        lockordera.array = v128;
        *(_QWORD *)&lockordera.len = lockorder_len_0;
        runtime_selunlock(scasesb, lockordera);
        v51 = cas->elem;
        if ( v51 )
        {
          runtime_typedmemclr(c->elemtype, v51);
        }

        v48 = v44;
        v49 = 0;
        goto LABEL_x1EF8;
      }
    }
    else
    {
      if ( *((_DWORD *)v14 + 4) )
      {
        goto LABEL_x2988;
      }

      scases_4a = runtime__ptr_waitq_dequeue((runtime_waitq_1 *)(v14 + 36));
      if ( scases_4a )
      {
        ((void (__fastcall *)(_DWORD, void (**)(void), runtime_sudog_0 *))loc_8ECB4)(0, &unlockf, scases_4a);
        unlockf = (void (*)(void))runtime_selectgo_func3;
        v138 = nrecvs + nsends;
        v139 = nrecvs + nsends;
        v137 = cas0;
        v141 = v18;
        v142 = nrecvs + nsends;
        v140 = v128;
        runtime_send(c, v50, cas->elem, &unlockf, 2);
        v48 = v44;
        v49 = 0;
        goto LABEL_x1EF8;
      }

      if ( c->dataqsiz > c->qcount )
      {
        runtime_typedmemmove(c->elemtype, (char *)c->buf + c->sendx * c->elemsize, cas->elem);
        v47 = c->sendx + 1;
        c->sendx = v47;
        if ( c->dataqsiz == v47 )
        {
          c->sendx = 0;
        }

        ++c->qcount;
        scasesc.array = cas0;
        scasesc.len = nrecvs + nsends;
        scasesc.cap = nrecvs + nsends;
        lockorderb.array = v128;
        *(_QWORD *)&lockorderb.len = lockorder_len_0;
        runtime_selunlock(scasesc, lockorderb);
        v48 = v44;
        v49 = 0;
        goto LABEL_x1EF8;
      }
    }

    ++v43;
    v38 = nsends;
    v39 = nrecvs + nsends;
    v40 = v18;
    v41 = cas0;
    v42 = order0;
  }

  if ( block )
  {
    if ( !v6->waiting )
    {
      p_waiting = &v6->waiting;
      v58 = v128;
      for ( jj = 0; jj < v40; ++jj )
      {
        v60 = v58[jj];
        if ( v60 >= v39 )
        {
          v82 = v58[jj];
          runtime_panicIndex();
        }

        casa = &v41[v60];
        v133 = casa->c;
        v61 = runtime_acquireSudog();
        g = (char)v61->g;
        v63 = v118 != 0 || v117 != 0;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v64 = v6;
          *(_DWORD *)v14 = v6;
          *((_DWORD *)v14 + 1) = v61->g;
        }
        else
        {
          v64 = v6;
        }

        v61->g = v64;
        v61->isSelect = 1;
        v65 = casa->elem;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v66 = casa->elem;
          runtime_gcWriteBarrier2();
          *v65 = v67;
          v65[1] = v61->elem;
          v65 = v67;
        }

        v61->elem = v65;
        LODWORD(v61->releasetime) = 0;
        HIDWORD(v61->releasetime) = 0;
        if ( v63 )
        {
          LODWORD(v61->releasetime) = -1;
          HIDWORD(v61->releasetime) = -1;
        }

        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier4();
          v68 = v133;
          MEMORY[0] = v133;
          MEMORY[4] = v61->c;
          MEMORY[8] = v61;
          v69 = p_waiting;
          MEMORY[0xC] = *p_waiting;
        }
        else
        {
          v68 = v133;
          v69 = p_waiting;
        }

        v61->c = v68;
        *v69 = v61;
        v14 = (char *)nsends;
        if ( nsends <= v60 )
        {
          qcount = v68->qcount;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            next = v61->next;
            runtime_gcWriteBarrier1();
            *(_DWORD *)nsends = next;
            v14 = v76;
            v68 = v133;
          }

          v61->next = nullptr;
          last = v68->recvq.last;
          if ( last )
          {
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier5();
              *(_DWORD *)v14 = last;
              *((_DWORD *)v14 + 1) = v61->prev;
              *((_DWORD *)v14 + 2) = v61;
              *((_DWORD *)v14 + 3) = last->next;
              v68 = v133;
              *((_DWORD *)v14 + 4) = v133->recvq.last;
              v14 = (char *)nsends;
            }

            v61->prev = last;
            last->next = v61;
            v68->recvq.last = v61;
          }
          else
          {
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              prev = v61->prev;
              runtime_gcWriteBarrier4();
              *(_DWORD *)v14 = v79;
              *((_DWORD *)v14 + 1) = v61;
              v68 = v133;
              *((_DWORD *)v14 + 2) = v133->recvq.first;
              *((_DWORD *)v14 + 3) = v133->recvq.last;
              v14 = (char *)nsends;
            }

            v61->prev = nullptr;
            v68->recvq.first = v61;
            v68->recvq.last = v61;
          }
        }
        else
        {
          v70 = v68->qcount;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            v123 = v61->next;
            runtime_gcWriteBarrier1();
            *(_DWORD *)nsends = v123;
            v14 = v71;
            v68 = v133;
          }

          v61->next = nullptr;
          v72 = v68->sendq.last;
          if ( v72 )
          {
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier5();
              *(_DWORD *)v14 = v72;
              *((_DWORD *)v14 + 1) = v61->prev;
              *((_DWORD *)v14 + 2) = v61;
              *((_DWORD *)v14 + 3) = v72->next;
              v68 = v133;
              *((_DWORD *)v14 + 4) = v133->sendq.last;
              v14 = (char *)nsends;
            }

            v61->prev = v72;
            v72->next = v61;
            v68->sendq.last = v61;
          }
          else
          {
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              v73 = v61->prev;
              runtime_gcWriteBarrier4();
              *(_DWORD *)v14 = v74;
              *((_DWORD *)v14 + 1) = v61;
              v68 = v133;
              *((_DWORD *)v14 + 2) = v133->sendq.first;
              *((_DWORD *)v14 + 3) = v133->sendq.last;
              v14 = (char *)nsends;
            }

            v61->prev = nullptr;
            v68->sendq.first = v61;
            v68->sendq.last = v61;
          }
        }

        if ( v68->timer )
        {
          v127 = v61;
          runtime_blockTimerChan(v68);
          v61 = v127;
          v14 = (char *)nsends;
        }

        v39 = nrecvs + nsends;
        v40 = v18;
        v41 = cas0;
        v58 = v128;
        p_waiting = &v61->waitlink;
      }

      lo = v6->stack.lo;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        param = v6->param;
        runtime_gcWriteBarrier1();
        *(_DWORD *)v14 = param;
      }

      v6->param = nullptr;
      internal_runtime_atomic_Store8();
      runtime_gopark((func_ptr_runtime_g_comma_unsafe_Pointer_bool)&off_3236C4, nullptr, 9u, 3u, 1);
    }

    scasesf.str = (uint8 *)"gp.waiting != nil";
    scasesf.len = 17;
    runtime_throw(scasesf);

LABEL_x2988:
    *(_QWORD *)&scasesg.array = __PAIR64__(v39, (unsigned int)v41);
    scasesg.cap = v39;
    lockordere.array = v128;
    *(_QWORD *)&lockordere.len = __PAIR64__(v39, v40);
    runtime_selunlock(scasesg, lockordere);
    scasesh._type = (internal_abi_Type *)&RTYPE_runtime_plainError;
    scasesh.data = &sSendOnClosedCh;
    runtime_gopanic(scasesh);
    scasesi.str = (uint8 *)"selectgo: bad wakeup";
    scasesi.len = 20;
    runtime_throw(scasesi);
    runtime_panicIndex();
  }

  *(_QWORD *)&scasese.array = __PAIR64__(v39, (unsigned int)v41);
  scasese.cap = v39;
  lockorderd.array = v128;
  *(_QWORD *)&lockorderd.len = __PAIR64__(v39, v40);
  runtime_selunlock(scasese, lockorderd);
  v48 = -1;
  v49 = 0;

LABEL_x1EF8:
  result._r0 = v48;
  result._r1 = v49;
  return result;
}
