// encoding/asn1.(*int64Encoder).Len
int __gostk encoding_asn1__ptr_int64Encoder_Len(__int64 *i)
{
  int v1; // r10
  int v2; // r1
  __int64 ***v3; // r1
  unsigned int v4; // r1
  int v5; // r0
  int v6; // r2
  char v7; // [sp+0h] [bp+0h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(__int64 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &i == *v3 )
    {
      *v3 = (__int64 **)&v7;
    }
  }

  if ( !i )
  {
    runtime_panicwrap();
  }

  v4 = *(_DWORD *)i;
  v5 = *((_DWORD *)i + 1);
  v6 = 1;
  while ( v4 > 127 && v5 == 0 || v5 > 0 )
  {
    ++v6;
    v4 = (v4 >> 8) | (v5 << 24);
    v5 >>= 8;
  }

  while ( v4 < 4294967168 && v5 == -1 || v5 < -1 )
  {
    ++v6;
    v4 = (v4 >> 8) | (v5 << 24);
    v5 >>= 8;
  }

  return v6;
}
