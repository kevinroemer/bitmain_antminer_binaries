// runtime.(*gcControllerState).enlistWorker
void __gostk runtime__ptr_gcControllerState_enlistWorker(runtime_gcControllerState *c)
{
  int v1; // r10
  int v2; // r1
  int value_low; // r11
  int v4; // r2
  int *v5; // r2
  int v6; // r2
  int i; // r0
  int v8; // r4
  unsigned int v9; // r6
  unsigned int v10; // r5
  int v11; // r5
  int v12; // r3
  runtime_p_0 *pp; // r3
  int v14; // [sp+8h] [bp-10h]
  int v15; // [sp+Ch] [bp-Ch]
  int tries; // [sp+10h] [bp-8h]
  int32 myID; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  value_low = SLOBYTE(c->gcPercent.value);
  internal_runtime_atomic_Loadint64();
  if ( v15 >= 0 && (v15 != 0 || v14 != 0) && runtime_gomaxprocs > 1 )
  {
    if ( v1 )
    {
      v4 = *(_DWORD *)(v1 + 24);
      if ( v4 )
      {
        v5 = *(int **)(v4 + 116);
        if ( v5 )
        {
          v6 = *v5;
          myID = v6;
          for ( i = 0; i < 5; ++i )
          {
            v8 = *(_DWORD *)(v1 + 24);
            v9 = *(_DWORD *)(v8 + 1084);
            v10 = *(_DWORD *)(v8 + 1080) ^ (*(_DWORD *)(v8 + 1080) << 17);
            v11 = v10 ^ v9 ^ (v10 >> 7) ^ HIWORD(v9);
            v12 = ((unsigned int)(runtime_gomaxprocs - 1) * (unsigned __int64)(v9 + v11)) >> 32;
            *(_DWORD *)(v8 + 1080) = v9;
            *(_DWORD *)(v8 + 1084) = v11;
            if ( v12 >= v6 )
            {
              ++v12;
            }

            if ( (unsigned int)v12 >= runtime_allp.len )
            {
              runtime_panicIndex();
            }

            pp = runtime_allp.array[v12];
            if ( pp->status == 1 )
            {
              tries = i;
              if ( runtime_preemptone(pp) )
              {
                return;
              }

              i = tries;
              v6 = myID;
            }
          }
        }
      }
    }
  }
}
