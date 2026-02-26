// runtime.check
void __gostk runtime_check()
{
  int v0; // r10
  int v1; // r1
  int v2; // r0
  int v3; // r1
  __int64 v4; // r2
  unsigned int v5; // r5
  int v6; // r7
  unsigned int v7; // r9
  int v8; // r8
  string addr; // [sp+4h] [bp-34h]
  char v10; // [sp+10h] [bp-28h]
  uint8 v11; // [sp+15h] [bp-23h]
  char v12; // [sp+16h] [bp-22h]
  char v13; // [sp+17h] [bp-21h]
  int v14; // [sp+18h] [bp-20h]
  double v15; // [sp+1Ch] [bp-1Ch]
  double v16; // [sp+24h] [bp-14h]
  float v17; // [sp+2Ch] [bp-Ch]
  float v18; // [sp+30h] [bp-8h]
  int v19; // [sp+34h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  v2 = 0;
  v19 = 0;
  v18 = 1.0 - 1.0;
  v17 = 1.0 - 1.0;
  v16 = 1.0 - 1.0;
  v15 = 1.0 - 1.0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v3 = 30;
  v4 = 12345000054321LL;
  while ( v3 >= 0 )
  {
    v5 = 1000000000 << v3;
    v6 = 1000000000 << (v3 - 32);
    v7 = 1000000000u >> (32 - v3);
    if ( (unsigned int)v3 >= 256 )
    {
      v5 = 0;
    }

    if ( (unsigned int)(v3 - 32) >= 256 )
    {
      v6 = 0;
    }

    if ( (unsigned int)(32 - v3) >= 256 )
    {
      v7 = 0;
    }

    if ( SHIDWORD(v4) > (int)(v7 | v6) || HIDWORD(v4) == (v7 | v6) && (unsigned int)v4 >= v5 )
    {
      v8 = 1 << v3;
      if ( (unsigned int)v3 >= 256 )
      {
        v8 = 0;
      }

      v2 |= v8;
      v4 -= __PAIR64__(v7 | v6, v5);
    }

    --v3;
  }

  if ( SHIDWORD(v4) > 0 || HIDWORD(v4) == 0 && (unsigned int)v4 >= 1000000000 )
  {
    v19 = 0;
    v2 = 2147483647;
  }
  else
  {
    v19 = v4;
  }

  if ( v2 == 12345 && v19 == 54321 )
  {
    v14 = 1;
    internal_runtime_atomic_Cas();
    if ( v10 )
    {
      runtime_throw((string)(*(unsigned int *)"/\x8C0" | 0x400000000LL));
    }

    runtime_throw((string)(*(unsigned int *)"+\x8C0" | 0x400000000LL));
  }

  addr.str = (uint8 *)"bad timediv";
  addr.len = 11;
  runtime_throw(addr);
}
