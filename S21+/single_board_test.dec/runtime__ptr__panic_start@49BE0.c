// runtime.(*_panic).start
void __gostk runtime__ptr__panic_start(runtime__panic_0 *p, uintptr pc, void *sp)
{
  void **v3; // r8
  _DWORD *v4; // r10
  uintptr v5; // lr
  int v6; // r1
  runtime__panic_0 *v7; // r1
  char *v8; // r2
  char *v9; // r0
  _DWORD *v10; // r2
  uintptr *v11; // r3
  void *v12; // r4
  uint8 *v13; // r4
  char *v14; // r0
  _DWORD *v15; // r2
  runtime__panic_0 *v16; // r3
  void *v17; // r0
  char v18; // [sp+10h] [bp+0h] BYREF

  v6 = v4[2];
  v7 = p;
  p->startPC = v5;
  v8 = &v18;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = v8;
    v3[1] = v7->startSP;
  }

  v7->startSP = v8;
  if ( v7->deferreturn )
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v9 = (char *)sp;
      *v3 = sp;
      v3[1] = v7->sp;
    }
    else
    {
      v9 = (char *)sp;
    }

    v7->sp = v9;
    v10 = v4;
    v11 = (uintptr *)v4[18];
    if ( v11 )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v12 = (void *)v4[18];
        runtime_gcWriteBarrier1();
        *v3 = v12;
      }

      v10[18] = 0;
      v7->retpc = *v11;
      v13 = (uint8 *)&v9[v11[1]];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v3 = v13;
        v3[1] = v7->deferBitsPtr;
      }

      v7->deferBitsPtr = v13;
      v14 = &v9[v11[2]];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v3 = v14;
        v3[1] = v7->slotsPtr;
      }

      v7->slotsPtr = v14;
    }
  }
  else
  {
    v15 = v4;
    v16 = (runtime__panic_0 *)v4[4];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier6();
      *v3 = v16;
      v3[1] = v7->link;
      v3[2] = v7;
      v3[3] = (void *)v15[4];
      v17 = sp;
      v3[4] = sp;
      v3[5] = v7->fp;
    }
    else
    {
      v17 = sp;
    }

    v7->link = v16;
    v15[4] = v7;
    v7->lr = pc;
    v7->fp = v17;
    runtime__ptr__panic_nextFrame(v7);
  }
}
