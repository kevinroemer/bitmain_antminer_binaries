// sync.runtime_notifyListWait
void __gostk sync_runtime_notifyListWait(runtime_notifyList *l, uint32 t)
{
  runtime_sudog_0 **v2; // r8
  runtime_g_0 *v3; // r10
  uintptr stackguard0; // r1
  int value_low; // r11
  runtime_sudog_0 *v6; // r0
  char g; // t1
  runtime_notifyList *v8; // r3
  runtime_sudog_0 *tail; // r4
  runtime_sudog_0 *s; // [sp+20h] [bp-Ch]
  runtime_mutex_1 *lock; // [sp+24h] [bp-8h]

  stackguard0 = v3->stackguard0;
  value_low = SLOBYTE(l->wait.value);
  lock = &l->lock;
  runtime_lock2(&l->lock);
  if ( (int)(t - l->notify) >= 0 )
  {
    v6 = runtime_acquireSudog();
    g = (char)v6->g;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = (runtime_sudog_0 *)v3;
      v2[1] = (runtime_sudog_0 *)v6->g;
    }

    s = v6;
    v6->g = v3;
    v6->ticket = t;
    LODWORD(v6->releasetime) = 0;
    HIDWORD(v6->releasetime) = 0;
    if ( HIDWORD(runtime_blockprofilerate) == 0 && (_DWORD)runtime_blockprofilerate != 0
      || HIDWORD(runtime_blockprofilerate) != 0 )
    {
      runtime_nanotime1();
      LODWORD(s->releasetime) = -1;
      HIDWORD(s->releasetime) = -1;
      v6 = s;
    }

    v8 = l;
    tail = l->tail;
    if ( tail )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v6;
        v2[1] = tail->next;
      }

      tail->next = v6;
    }
    else
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v6;
        v2[1] = v8->head;
      }

      v8->head = v6;
    }

    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v6;
      v2[1] = v8->tail;
    }

    v8->tail = v6;
    runtime_gopark((func_ptr_runtime_g_comma_unsafe_Pointer_bool)&off_323694, lock, 20u, 4u, 3);
  }

  runtime_unlock2(lock);
}
