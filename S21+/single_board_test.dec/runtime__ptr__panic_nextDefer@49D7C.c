// runtime.(*_panic).nextDefer
retval_49D7C __gostk runtime__ptr__panic_nextDefer(runtime__panic_0 *p)
{
  _DWORD *v1; // r8
  runtime_g_0 *v2; // r10
  uintptr stackguard0; // r1
  runtime__panic_0 *v4; // r0
  char *v5; // r2
  runtime_g_0 *v6; // r1
  uint8 *deferBitsPtr; // r2
  uint8 *v8; // r2
  int v9; // r2
  unsigned int v10; // r1
  int v11; // r4
  runtime__defer_0 *defer; // r3
  string s; // [sp+4h] [bp-10h]
  void (**fn)(void); // [sp+10h] [bp-4h]
  retval_49D7C result; // [sp+1Ch] [bp+8h]

  stackguard0 = v2->stackguard0;
  v4 = p;
  if ( !p->deferreturn )
  {
    if ( p != v2->_panic )
    {
      s.str = (uint8 *)"bad panic stack";
      s.len = 15;
      runtime_throw(s);
    }

    if ( p->recovered )
    {
      runtime_mcall();
    }
  }

  v5 = (char *)p->startSP + 4;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = v5;
    v1[1] = v4->argp;
  }

  v4->argp = v5;
  v6 = v2;
  while ( 2 )
  {
    deferBitsPtr = v4->deferBitsPtr;
    if ( !deferBitsPtr )
    {
      goto LABEL_xEB8;
    }

    if ( *deferBitsPtr )
    {
      v10 = 31 - __clz(*deferBitsPtr);
      v11 = 1 << v10;
      if ( v10 >= 256 )
      {
        LOBYTE(v11) = 0;
      }

      *deferBitsPtr &= ~(_BYTE)v11;
      result._r0 = *((func *)v4->slotsPtr + v10);
      result._r1 = 1;
    }
    else
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v8 = v4->deferBitsPtr;
        runtime_gcWriteBarrier1();
        *v1 = v9;
      }

      v4->deferBitsPtr = nullptr;

LABEL_xEB8:
      while ( 1 )
      {
        defer = v6->_defer;
        if ( !defer || v4->sp != (void *)defer->sp )
        {
          break;
        }

        if ( !defer->rangefunc )
        {
          fn = defer->fn;
          v4->retpc = defer->pc;
          runtime_popDefer(v6);
          result._r0 = fn;
          result._r1 = 1;
          return result;
        }

        runtime_deferconvert(v6->_defer);
        runtime_popDefer(v2);
        v4 = p;
        v6 = v2;
      }

      if ( runtime__ptr__panic_nextFrame(v4) )
      {
        v6 = v2;
        v4 = p;
        continue;
      }

      result._r0 = nullptr;
      result._r1 = 0;
    }

    return result;
  }
}
