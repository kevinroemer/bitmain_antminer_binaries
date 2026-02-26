// encoding/asn1.oidEncoder.Len
int __gostk encoding_asn1_oidEncoder_Len(encoding_asn1_oidEncoder oid)
{
  int v1; // r10
  int v2; // r1
  __int64 v3; // r0
  int v4; // r4
  signed __int32 i; // r0
  int v6; // r1
  int v7; // r5
  int v8; // r6

  v2 = *(_DWORD *)(v1 + 8);
  if ( !oid.len )
  {
    runtime_panicIndex();
  }

  if ( oid.len <= 1u )
  {
    runtime_panicIndex();
  }

  v3 = oid.array[1] + 40 * *oid.array;
  if ( (_DWORD)v3 == 0 && oid.array[1] + 40 * *oid.array >= 0 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    while ( (_DWORD)v3 != 0 && HIDWORD(v3) == 0 || SHIDWORD(v3) > 0 )
    {
      v3 >>= 7;
      ++v4;
    }
  }

  for ( i = 2; oid.len > i; ++i )
  {
    v6 = oid.array[i];
    v7 = v6 >> 31;
    if ( v6 == 0 && v6 >= 0 )
    {
      v8 = 1;
    }
    else
    {
      v8 = 0;
      while ( v6 != 0 && v7 == 0 || v7 > 0 )
      {
        v6 = ((unsigned int)v6 >> 7) | (v7 << 25);
        v7 >>= 7;
        ++v8;
      }
    }

    v4 += v8;
  }

  return v4;
}
