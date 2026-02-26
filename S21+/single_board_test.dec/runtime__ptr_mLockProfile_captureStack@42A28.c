// runtime.(*mLockProfile).captureStack
void __gostk runtime__ptr_mLockProfile_captureStack(runtime_mLockProfile_1 *prof)
{
  int v1; // r10
  int v2; // r1
  runtime_mLockProfile_1 *v3; // r3
  runtime_mLockProfile_1 *v4; // r2
  signed __int32 len; // r2
  signed __int32 v6; // r1
  int v7; // [sp+0h] [bp-2Ch]
  int v8; // [sp+8h] [bp-24h]
  _DWORD v9[8]; // [sp+Ch] [bp-20h] BYREF
  char v10; // [sp+2Ch] [bp+0h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  if ( runtime_debug.profstackdepth )
  {
    v3 = prof;
    prof->pending = 0;
    if ( !v3->stack.len )
    {
      runtime_panicIndex();
    }

    *v3->stack.array = -1;
    internal_runtime_atomic_Loadint32();
    if ( v8 )
    {
      v9[0] = 0;
      v9[1] = runtime__ptr_mLockProfile_captureStack_func1;
      v9[2] = v7;
      v9[3] = &v10;
      v9[4] = v1;
      v9[5] = v9;
      v9[6] = 3;
      v9[7] = prof;
      runtime_systemstack();
      len = prof->stack.len;
      if ( v9[0] < len )
      {
        if ( v9[0] >= (unsigned int)len )
        {
          v6 = prof->stack.len;
          runtime_panicIndex();
        }

        prof->stack.array[v9[0]] = 0;
      }
    }
    else
    {
      v4 = prof;
      if ( prof->stack.len <= 1u )
      {
        runtime_panicIndex();
      }

      prof->stack.array[1] = (uintptr)&loc_5919C;
      if ( v4->stack.len <= 2u )
      {
        runtime_panicIndex();
      }

      v4->stack.array[2] = 0;
    }
  }
}
