// runtime.timeSleepUntil
int64 __gostk runtime_timeSleepUntil()
{
  int v0; // r10
  int v1; // r1
  runtime_p_0 **array; // r0
  int len; // r1
  int v4; // r2
  int v5; // r3
  unsigned int v6; // r4
  runtime_p_0 *v7; // r5
  unsigned __int64 v8; // r0
  int64 v9; // [sp+8h] [bp-1Ch]
  int next_high4; // [sp+14h] [bp-10h]
  int v11; // [sp+18h] [bp-Ch]
  int v12; // [sp+1Ch] [bp-8h]
  runtime_p_0 **v13; // [sp+20h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  runtime_lock2(&runtime_allpLock);
  array = runtime_allp.array;
  v13 = runtime_allp.array;
  len = runtime_allp.len;
  v12 = runtime_allp.len;
  v4 = 0;
  v5 = 2147483647;
  v6 = -1;
  while ( 1 )
  {
    next_high4 = v5;
    if ( v4 >= len )
    {
      break;
    }

    v7 = array[v4];
    if ( v7 )
    {
      v11 = v4;
      v9 = runtime__ptr_timers_wakeTime(&v7->timers);
      v8 = v9;
      if ( HIDWORD(v9) != 0 || (_DWORD)v9 != 0 )
      {
        if ( (next_high4 != HIDWORD(v9) || v6 <= (unsigned int)v9) && next_high4 <= SHIDWORD(v9) )
        {
          v8 = __PAIR64__(next_high4, v6);
        }
      }
      else
      {
        v8 = __PAIR64__(next_high4, v6);
      }

      v4 = v11;
      v5 = HIDWORD(v8);
      v6 = v8;
      array = v13;
      len = v12;
    }

    ++v4;
  }

  runtime_unlock2(&runtime_allpLock);
  return __PAIR64__(next_high4, v6);
}
