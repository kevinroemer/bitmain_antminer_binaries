// runtime.getproccount
int32 __gostk runtime_getproccount()
{
  int v0; // r10
  int v1; // r1
  char *v2; // r1
  int v3; // r0
  int32 v4; // r2
  unsigned __int8 i; // r4
  int v6; // [sp+10h] [bp-2004h]
  _BYTE v7[8191]; // [sp+14h] [bp-2000h] BYREF
  char v8; // [sp+2013h] [bp-1h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = v7;
  do
  {
    *v2++ = 0;
  }
  while ( (int)v2 <= (int)&v8 );

  runtime_sched_getaffinity();
  if ( v6 < 0 )
  {
    return 1;
  }

  if ( (unsigned int)v6 > 8192 )
  {
    runtime_panicSliceAlen();
  }

  v3 = 0;
  v4 = 0;
  while ( v3 < v6 )
  {
    for ( i = v7[v3]; i; i >>= 1 )
    {
      v4 += i & 1;
    }

    ++v3;
  }

  if ( !v4 )
  {
    return 1;
  }

  return v4;
}
