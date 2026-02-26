// time.(*Duration).String
string __gostk time__ptr_Duration_String(__int64 *d)
{
  int v1; // r10
  int v2; // r1
  uint8 ***v3; // r1
  unsigned int v4; // r2
  unsigned int v5; // r0
  uint8 *v6; // r1
  uint8 *ptr[2]; // [sp+4h] [bp-34h] BYREF
  __int64 v8; // [sp+10h] [bp-28h]
  uint8 buf[32]; // [sp+18h] [bp-20h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(uint8 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &d == (__int64 **)*v3 )
    {
      *v3 = ptr;
    }
  }

  if ( !d )
  {
    runtime_panicwrap();
  }

  v4 = *(_DWORD *)d;
  v5 = *((_DWORD *)d + 1);
  v6 = buf;
  do
  {
    *v6++ = 0;
  }
  while ( (int)v6 <= (int)&buf[31] );

  LODWORD(v8) = time_Duration_format(__SPAIR64__(v5, v4), (uint8 (*)[32])buf);
  if ( (unsigned int)v8 > 32 )
  {
    runtime_panicSliceB();
  }

  return runtime_slicebytetostring(nullptr, &buf[v8 & (((int)v8 - 32) >> 31)], 32 - (int)v8);
}
