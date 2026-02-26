// crypto/rsa.nonZeroRandomBytes
error_0 __gostk crypto_rsa_nonZeroRandomBytes(_slice_uint8 s, io_Reader_0 random)
{
  int v2; // r10
  int v3; // r1
  void *data; // r1
  signed __int32 len; // r2
  uint8 *array; // r3
  void *v7; // r4
  internal_abi_ITab *tab; // r5
  signed __int32 cap; // r6
  unsigned int v10; // r7
  _slice_uint8 buf; // [sp+Ch] [bp-20h]
  error_0 v12; // [sp+20h] [bp-Ch]
  error_0 v13; // [sp+20h] [bp-Ch]
  int i; // [sp+28h] [bp-4h]
  error_0 err; // [sp+44h] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  v12 = io_ReadAtLeast(random, s, s.len).err;
  data = v12.data;
  if ( v12.tab )
  {
    return v12;
  }

  len = s.len;
  array = s.array;
  v7 = random.data;
  tab = random.tab;
  cap = s.cap;
  v10 = 0;

LABEL_x1AC:
  if ( len <= (int)v10 )
  {
    err.tab = nullptr;
    err.data = data;
  }
  else
  {
    i = v10;
    while ( 1 )
    {
      if ( array[v10] )
      {
        ++v10;
        goto LABEL_x1AC;
      }

      if ( v10 >= v10 + 1 )
      {
        runtime_panicSliceB();
      }

      buf.array = &array[v10 & ((int)(v10 - cap) >> 31)];
      buf.len = 1;
      buf.cap = cap - v10;
      v13 = io_ReadAtLeast((io_Reader_0)__PAIR64__((unsigned int)v7, (unsigned int)tab), buf, 1).err;
      data = v13.data;
      if ( v13.tab )
      {
        return v13;
      }

      v10 = i;
      array = s.array;
      s.array[i] ^= 66u;
      v7 = random.data;
      tab = random.tab;
      cap = s.cap;
      len = s.len;
    }
  }

  return err;
}
