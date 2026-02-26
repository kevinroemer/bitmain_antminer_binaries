// runtime.(*limiterEvent).stop
void __gostk runtime__ptr_limiterEvent_stop(runtime_limiterEvent_1 *e, unsigned __int8 typ, int64 now)
{
  int v3; // r10
  int v4; // r1
  int value_low; // r11
  unsigned int v6; // r1
  signed int v7; // r1
  unsigned __int64 v8; // kr00_8
  string s; // [sp+4h] [bp-30h]
  string sa; // [sp+4h] [bp-30h]
  string sb; // [sp+4h] [bp-30h]
  string sc; // [sp+4h] [bp-30h]
  unsigned int s_4; // [sp+8h] [bp-2Ch]
  unsigned int v14; // [sp+Ch] [bp-28h]
  char v15; // [sp+18h] [bp-1Ch]
  unsigned int v; // [sp+2Ch] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  do
  {
    value_low = SLOBYTE(e->stamp.value);
    internal_runtime_atomic_Load64();
    v6 = v14 >> 29;
    if ( typ != v14 >> 29 )
    {
      goto LABEL_xE6C;
    }

    internal_runtime_atomic_Cas64();
  }
  while ( !v15 );

  v7 = HIDWORD(now) & 0xE0000000 | v14 & 0x1FFFFFFF;
  if ( SHIDWORD(now) < v7 || HIDWORD(now) == v7 && (unsigned int)now < s_4 )
  {
    v8 = 0;
  }
  else
  {
    v8 = now - __PAIR64__(v7, s_4);
  }

  if ( HIDWORD(v8) != 0 || (_DWORD)v8 != 0 )
  {
    if ( typ <= 2u )
    {
      if ( typ != 1 && typ != 2 )
      {
        goto LABEL_xE58;
      }

      goto LABEL_xDEC;
    }

    if ( typ == 3 )
    {
LABEL_xDEC:
      internal_runtime_atomic_Xaddint64();
      return;
    }

    if ( typ != 4 )
    {
LABEL_xE58:
      s.str = (uint8 *)"limiterEvent.stop: invalid limiter event type found";
      s.len = 51;
      runtime_throw(s);

LABEL_xE6C:
      v = v6;
      runtime_printlock();
      sa.str = (uint8 *)"runtime: want=";
      sa.len = 14;
      runtime_printstring(sa);
      runtime_printuint(typ);
      sb.str = (uint8 *)" got=";
      sb.len = 5;
      runtime_printstring(sb);
      runtime_printuint(v);
      runtime_printnl();
      runtime_printunlock();
      sc.str = (uint8 *)"limiterEvent.stop: found wrong event in p's limiter event slot";
      sc.len = 62;
      runtime_throw(sc);
    }

    internal_runtime_atomic_Xaddint64();
    internal_runtime_atomic_Xaddint64();
  }
}
