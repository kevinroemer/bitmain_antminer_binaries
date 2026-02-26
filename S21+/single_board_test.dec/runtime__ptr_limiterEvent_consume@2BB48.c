// runtime.(*limiterEvent).consume
retval_2BB48 __gostk runtime__ptr_limiterEvent_consume(runtime_limiterEvent_1 *e, int64 now)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int i; // r1
  int value_low; // r11
  signed int v7; // r0
  unsigned __int64 v8; // kr00_8
  unsigned int v9; // [sp+8h] [bp-24h]
  unsigned int v10; // [sp+Ch] [bp-20h]
  char v11; // [sp+18h] [bp-14h]
  int v12; // [sp+24h] [bp-8h]
  int v13; // [sp+28h] [bp-4h]
  retval_2BB48 result; // [sp+3Ch] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = 0;
  for ( i = 0; ; i = v8 )
  {
    v13 = v4;
    v12 = i;
    value_low = SLOBYTE(e->stamp.value);
    internal_runtime_atomic_Load64();
    if ( !(v10 >> 29) )
    {
      break;
    }

    v7 = v10 & 0x1FFFFFFF | HIDWORD(now) & 0xE0000000;
    if ( SHIDWORD(now) < v7 || HIDWORD(now) == v7 && (unsigned int)now < v9 )
    {
      v8 = 0;
    }
    else
    {
      v8 = now - __PAIR64__(v7, v9);
    }

    if ( HIDWORD(v8) == 0 && (_DWORD)v8 == 0 )
    {
      result.typ = 0;
      *((_DWORD *)&result.typ + 1) = 0;
      LODWORD(result.duration) = 0;
      return result;
    }

    internal_runtime_atomic_Cas64();
    if ( v11 )
    {
      result.typ = v10 >> 29;
      *(_QWORD *)(&result.typ + 4) = v8;
      return result;
    }

    v4 = HIDWORD(v8);
  }

  result.typ = 0;
  *((_DWORD *)&result.typ + 1) = v12;
  LODWORD(result.duration) = v13;
  return result;
}
