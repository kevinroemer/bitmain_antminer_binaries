// runtime.gwrite
void __gostk runtime_gwrite(_slice_uint8 b)
{
  _DWORD *v1; // r10
  int v2; // r1
  int v3; // r0
  int v4; // r3
  signed __int32 v5; // r4
  uint8 *v6; // r0
  signed __int32 len; // r3
  unsigned __int32 v8; // r1
  int n; // [sp+10h] [bp-8h]

  v2 = v1[2];
  if ( b.len )
  {
    runtime_recordForPanic(b);
    if ( v1 && (v3 = v1[36]) != 0 && *(int *)(v1[6] + 156) <= 0 )
    {
      v4 = v1[37];
      v5 = v1[38] - v4;
      v6 = (uint8 *)(v3 + (v4 & ((v4 - v1[38]) >> 31)));
      len = b.len;
      if ( b.len >= v5 )
      {
        len = v5;
      }

      if ( b.array != v6 )
      {
        n = len;
        runtime_memmove();
        len = n;
      }

      v8 = v1[37] + len;
      if ( v1[38] < v8 )
      {
        runtime_panicSliceAcap();
      }

      v1[37] = v8;
    }
    else
    {
      runtime_writeErrData(b.array, b.len);
    }
  }
}
