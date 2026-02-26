// runtime.(*scavengerState).run
retval_342B8 __gostk runtime__ptr_scavengerState_run(runtime_scavengerState_0 *s)
{
  runtime_g_0 *v1; // r10
  uintptr stackguard0; // r1
  int key_low; // r11
  double v4; // d0
  uintptr v5; // r0
  unsigned int v6; // r4
  unsigned int v7; // r0
  char l; // [sp+4h] [bp-20h]
  string la; // [sp+4h] [bp-20h]
  string lb; // [sp+4h] [bp-20h]
  unsigned int l_4; // [sp+8h] [bp-1Ch]
  double y; // [sp+Ch] [bp-18h]
  uintptr r; // [sp+14h] [bp-10h]
  uintptr v14; // [sp+18h] [bp-Ch]
  retval_342B8 result; // [sp+2Ch] [bp+8h]

  stackguard0 = v1->stackguard0;
  key_low = SLOBYTE(s->lock.key);
  runtime_lock2(&s->lock);
  if ( v1 != s->g )
  {
    lb.str = (uint8 *)"tried to run scavenger from another goroutine";
    lb.len = 45;
    runtime_throw(lb);
  }

  runtime_unlock2(&s->lock);
  v4 = 1.0 - 1.0;
  v5 = 0;
  while ( v4 < 1000000.0 )
  {
    v14 = v5;
    (*s->shouldStop)();
    if ( l )
    {
      v5 = v14;
      break;
    }

    l = 0;
    (*(void (**)(void))s->scavenge)();
    if ( HIDWORD(y) == 0 && LODWORD(y) == 0 )
    {
      if ( !runtime_physPageSize )
      {
        goto LABEL_x470;
      }

      v6 = l_4;
      runtime_udiv();
      v4 = 10000.0 * (double)v7 + v4;
    }
    else
    {
      r = l_4;
      y = runtime_int64tofloat64(*(int64 *)&y);
      v4 = y + v4;
      v6 = r;
    }

    v5 = v14 + v6;
    if ( v6 < 65536 || HIDWORD(runtime_faketime) != 0 || (_DWORD)runtime_faketime != 0 )
    {
      break;
    }
  }

  if ( v5 && v5 < runtime_physPageSize )
  {
    la.str = (uint8 *)"released less than one physical page of memory";
    la.len = 46;
    runtime_throw(la);

LABEL_x470:
    runtime_panicdivide();
  }

  result.released = v5;
  *(double *)(&result.released + 1) = v4;
  return result;
}
