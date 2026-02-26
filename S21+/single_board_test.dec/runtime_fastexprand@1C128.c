// runtime.fastexprand
int32 __gostk runtime_fastexprand(int mean)
{
  int v1; // r10
  int v2; // r1
  int v3; // r2
  int v4; // r3
  unsigned int v5; // r6
  unsigned int v6; // r5
  int v7; // r5
  int v8; // r5
  __int64 v9; // kr00_8
  double v10; // d0
  int64 y; // [sp+4h] [bp-38h]
  double v12; // [sp+18h] [bp-24h]
  double v13; // [sp+20h] [bp-1Ch]
  double v14; // [sp+28h] [bp-14h]
  double v15; // [sp+30h] [bp-Ch]
  int mean_0; // [sp+38h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = mean;
  if ( mean <= 117440512 )
  {
    if ( !mean )
    {
      return 0;
    }
  }
  else
  {
    v3 = 117440512;
  }

  v4 = *(_DWORD *)(v1 + 24);
  v5 = *(_DWORD *)(v4 + 1084);
  v6 = *(_DWORD *)(v4 + 1080) ^ (*(_DWORD *)(v4 + 1080) << 17);
  v7 = v5 ^ v6 ^ (v6 >> 7) ^ HIWORD(v5);
  *(_DWORD *)(v4 + 1080) = v5;
  *(_DWORD *)(v4 + 1084) = v7;
  v14 = (double)(((v7 + v5) >> 6) + 1);
  v8 = (HIDWORD(v14) >> 20) & 0x7FF;
  v9 = ((HIDWORD(v14) >> 15) & 0x1F) + 1LL;
  if ( HIDWORD(v9) )
  {
    runtime_panicExtendIndexU();
  }

  if ( (unsigned int)v9 >= 33 )
  {
    runtime_panicIndexU();
  }

  mean_0 = v3;
  v12 = runtime_fastlog2Table[(HIDWORD(v14) >> 15) & 0x1F];
  v13 = runtime_fastlog2Table[(_DWORD)v9];
  LODWORD(y) = v8 - 1023;
  HIDWORD(y) = __CFADD__(v8, -1023) - 1;
  v15 = runtime_int64tofloat64(y);
  v10 = v15
      + v12
      + 0.000000953674316 * (runtime_uint64tofloat64((*(__int64 *)&v14 >> 27) & 0xFFFFF) * (v13 - v12))
      - 26.0;
  if ( v10 > 0.0 )
  {
    v10 = 1.0 - 1.0;
  }

  return (int)(v10 * ((double)mean_0 * -0.693147181)) + 1;
}
