// runtime.preemptall
bool __gostk runtime_preemptall()
{
  int v0; // r10
  int v1; // r1
  runtime_p_0 **array; // r0
  int len; // r1
  int v4; // r2
  char v5; // r3
  runtime_p_0 *v6; // r4
  int v7; // [sp+10h] [bp-Ch]
  int v8; // [sp+14h] [bp-8h]
  runtime_p_0 **v9; // [sp+18h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  array = runtime_allp.array;
  v9 = runtime_allp.array;
  len = runtime_allp.len;
  v8 = runtime_allp.len;
  v4 = 0;
  v5 = 0;
  while ( v4 < len )
  {
    v6 = array[v4];
    if ( v6->status == 1 )
    {
      v7 = v4;
      v5 |= runtime_preemptone(v6);
      array = v9;
      len = v8;
      v4 = v7;
    }

    ++v4;
  }

  return v5;
}
