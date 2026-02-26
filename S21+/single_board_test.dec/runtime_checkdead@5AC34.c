// runtime.checkdead
void __gostk runtime_checkdead()
{
  int v0; // r10
  int v1; // r1
  int32 v2; // r5
  runtime_p_0 **array; // r0
  int len; // r1
  int i; // r2
  runtime_m_0 *midle; // r1
  runtime_m_0 *v7; // r1
  runtime_p_0 *v8; // r3
  char id; // t1
  string fna; // [sp+4h] [bp-44h]
  int64 fn; // [sp+4h] [bp-44h]
  string fnb; // [sp+4h] [bp-44h]
  string fnc; // [sp+4h] [bp-44h]
  string fnd; // [sp+4h] [bp-44h]
  string fne; // [sp+4h] [bp-44h]
  string fnf; // [sp+4h] [bp-44h]
  string fng; // [sp+4h] [bp-44h]
  string fnh; // [sp+4h] [bp-44h]
  string fni; // [sp+4h] [bp-44h]
  int fn_4; // [sp+8h] [bp-40h]
  retval_5D120 v21; // [sp+Ch] [bp-3Ch] BYREF
  int v22; // [sp+1Ch] [bp-2Ch]
  int v23; // [sp+20h] [bp-28h]
  int v24; // [sp+24h] [bp-24h]
  int32 nmsys; // [sp+28h] [bp-20h]
  int32 v; // [sp+2Ch] [bp-1Ch]
  int32 v_4; // [sp+30h] [bp-18h]
  runtime_p_0 *r0; // [sp+34h] [bp-14h]
  runtime_note *n; // [sp+38h] [bp-10h]
  runtime_m_0 *mp; // [sp+3Ch] [bp-Ch]
  void (*v31[2])(runtime_g_0 *); // [sp+40h] [bp-8h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  if ( !runtime_islibrary && !runtime_isarchive )
  {
    internal_runtime_atomic_Load();
    if ( !fn_4 )
    {
      if ( !runtime_iscgo && runtime_cgoHasExtraM )
      {
        internal_runtime_atomic_Load();
      }

      v2 = LODWORD(runtime_sched.mnext)
         - LODWORD(runtime_sched.nmfreed)
         - runtime_sched.nmidle
         - runtime_sched.nmidlelocked
         - runtime_sched.nmsys;
      if ( v2 <= 0 )
      {
        if ( v2 < 0 )
        {
          v_4 = runtime_sched.nmidle;
          v = runtime_sched.nmidlelocked;
          nmsys = runtime_sched.nmsys;
          v24 = LODWORD(runtime_sched.mnext) - LODWORD(runtime_sched.nmfreed);
          runtime_printlock();
          fne.str = (uint8 *)"runtime: checkdead: nmidle=";
          fne.len = 27;
          runtime_printstring(fne);
          v23 = v24 >> 31;
          v22 = nmsys >> 31;
          runtime_printint(v_4);
          fnf.str = (uint8 *)" nmidlelocked=";
          fnf.len = 14;
          runtime_printstring(fnf);
          runtime_printint(v);
          fng.str = (uint8 *)" mcount=";
          fng.len = 8;
          runtime_printstring(fng);
          runtime_printint(v24);
          fnh.str = (uint8 *)" nmsys=";
          fnh.len = 7;
          runtime_printstring(fnh);
          runtime_printint(nmsys);
          runtime_printnl();
          runtime_printunlock();
          runtime_unlock2(&runtime_sched.lock);
          fni.str = (uint8 *)"checkdead: inconsistent counts";
          fni.len = 30;
          runtime_throw(fni);
        }

        HIDWORD(v21._r1) = 0;
        v31[0] = runtime_checkdead_func1;
        v31[1] = (void (*)(runtime_g_0 *))((char *)&v21._r1 + 4);
        runtime_forEachG(v31);
        if ( !HIDWORD(v21._r1) )
        {
          runtime_unlock2(&runtime_sched.lock);
          fna.str = (uint8 *)"no goroutines (main called runtime.Goexit) - deadlock!";
          fna.len = 54;
          runtime_fatal(fna);
        }

        if ( HIDWORD(runtime_faketime) != 0 || (_DWORD)runtime_faketime != 0 )
        {
          fn = runtime_timeSleepUntil();
          if ( HIDWORD(fn) == 2147483647 && (_DWORD)fn != -1 || HIDWORD(fn) != 2147483647 )
          {
            runtime_faketime = fn;
            v21 = runtime_pidleget(fn);
            if ( v21._r0 )
            {
              midle = (runtime_m_0 *)runtime_sched.midle;
              if ( runtime_sched.midle )
              {
                runtime_sched.midle = *(_DWORD *)(runtime_sched.midle + 208);
                --runtime_sched.nmidle;
                r0 = v21._r0;
                mp = midle;
                n = &midle->park;
                internal_runtime_atomic_Xaddint32();
                v7 = mp;
                mp->spinning = 1;
                v7->nextp = (unsigned int)r0;
                runtime_notewakeup(n);
                return;
              }

              runtime_unlock2(&runtime_sched.lock);
              fnb.str = (uint8 *)"checkdead: no m for timer";
              fnb.len = 25;
              runtime_throw(fnb);
            }

            runtime_unlock2(&runtime_sched.lock);
            fnc.str = (uint8 *)"checkdead: no p for timer";
            fnc.len = 25;
            runtime_throw(fnc);
            goto LABEL_xAF04;
          }
        }

        array = runtime_allp.array;
        len = runtime_allp.len;
        for ( i = 0; i < len; ++i )
        {
          v8 = array[i];
          id = v8->id;
          if ( v8->timers.heap.len )
          {
            return;
          }

LABEL_xAF04:
          ;
        }

        runtime_unlock2(&runtime_sched.lock);
        fnd.str = (uint8 *)"all goroutines are asleep - deadlock!";
        fnd.len = 37;
        runtime_fatal(fnd);
      }
    }
  }
}
