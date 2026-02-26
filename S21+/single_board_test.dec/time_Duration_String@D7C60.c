// time.Duration.String
string __gostk time_Duration_String(__int64 d)
{
  int v1; // r10
  int v2; // r1
  uint8 *v3; // r1
  unsigned int v4; // [sp+10h] [bp-28h]
  uint8 buf[32]; // [sp+18h] [bp-20h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = buf;
  do
  {
    *v3++ = 0;
  }
  while ( (int)v3 <= (int)&buf[31] );

  v4 = time_Duration_format(d, (uint8 (*)[32])buf);
  if ( v4 > 32 )
  {
    runtime_panicSliceB();
  }

  return runtime_slicebytetostring(nullptr, &buf[v4 & ((int)(v4 - 32) >> 31)], 32 - v4);
}
