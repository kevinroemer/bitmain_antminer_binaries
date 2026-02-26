// runtime.(*timeHistogram).record
void __gostk runtime__ptr_timeHistogram_record(runtime_timeHistogram *h, int64 duration)
{
  unsigned int v2; // r3
  int v3; // r5
  unsigned int v4; // r3
  unsigned int v5; // r6
  int v6; // r7
  unsigned int v7; // r8
  unsigned int v8; // r5
  unsigned int v9; // r4
  int v10; // r2
  int v11; // r2
  int value_low; // r11
  char value; // t1

  if ( duration < 0 )
  {
    goto LABEL_x9024;
  }

  v2 = __clz(HIDWORD(duration)) + __clz(duration | ((signed int)((HIDWORD(duration) >> 1) - HIDWORD(duration)) >> 31));
  v3 = 64 - v2;
  if ( (int)(64 - v2) >= 9 )
  {
    v4 = 56 - v2;
  }
  else
  {
    v4 = 0;
    v3 = 9;
  }

  if ( v4 < 40 )
  {
    v5 = 35 - v3;
    v6 = HIDWORD(duration) << (35 - v3);
    v7 = v3 - 35;
    v8 = v3 - 3;
    v9 = (unsigned int)duration >> v8;
    if ( v7 < 256 )
    {
      v10 = SHIDWORD(duration) >> v7;
    }
    else
    {
      v10 = SHIDWORD(duration) >> 31;
    }

    v11 = v10 & ((int)((v8 >> 6) - (v8 >> 5)) >> 31);
    if ( v5 >= 256 )
    {
      LOBYTE(v6) = 0;
    }

    if ( v8 >= 256 )
    {
      LOBYTE(v9) = 0;
    }

    if ( (((unsigned __int8)v11 | (unsigned __int8)(v9 | v6)) & 3) + 4 * v4 >= 160 )
    {
      runtime_panicIndexU();
    }

LABEL_x9024:
    value_low = SLOBYTE(h->counts[0].value);
    internal_runtime_atomic_Xadd64();
    return;
  }

  value = h->counts[0].value;
  internal_runtime_atomic_Xadd64();
}
