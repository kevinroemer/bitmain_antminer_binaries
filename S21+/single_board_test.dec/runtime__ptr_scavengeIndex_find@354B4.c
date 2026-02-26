// runtime.(*scavengeIndex).find
retval_354B4 __gostk runtime__ptr_scavengeIndex_find(runtime_scavengeIndex *s, bool force)
{
  int v2; // r10
  int v3; // r1
  int array_low; // r11
  runtime_atomicOffAddr *b; // r1
  uintptr r0; // r0
  uintptr v7; // r2
  runtime_scavengeIndex *v8; // r3
  _BOOL4 v9; // r3
  int len; // r1
  retval_439A4 addr; // [sp+8h] [bp-38h]
  runtime_scavChunkData addra; // [sp+8h] [bp-38h]
  bool marked; // [sp+1Fh] [bp-21h]
  uintptr min; // [sp+20h] [bp-20h]
  uintptr searchAddr; // [sp+24h] [bp-1Ch]
  unsigned int i; // [sp+34h] [bp-Ch]
  uint32 gen; // [sp+38h] [bp-8h]
  runtime_atomicOffAddr *cursor; // [sp+3Ch] [bp-4h]
  retval_354B4 result; // [sp+4Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  array_low = SLOBYTE(s->chunks.array);
  b = &s->searchAddrBg;
  if ( force )
  {
    b = &s->searchAddrForce;
  }

  cursor = b;
  addr = runtime__ptr_atomicOffAddr_Load(b);
  if ( runtime_minOffAddr.a == addr._r0 )
  {
    result._r0 = 0;
    result._r1 = 0;
  }
  else
  {
    searchAddr = addr._r0;
    marked = addr._r1;
    gen = s->gen;
    internal_runtime_atomic_Loaduintptr();
    r0 = addr._r0;
    min = addr._r0;
    v7 = addr._r0 >> 22;
    v8 = s;
    while ( 1 )
    {
      if ( v7 < r0 )
      {
        runtime__ptr_atomicOffAddr_Clear(cursor);
        result._r0 = 0;
        result._r1 = 0;
        return result;
      }

      if ( v7 >= v8->chunks.len )
      {
        len = v8->chunks.len;
        runtime_panicIndexU();
      }

      i = v7;
      addra = runtime__ptr_atomicScavChunkData_load(&v8->chunks.array[v7]);
      if ( (addra.scavChunkFlags & 1) != 0 )
      {
        if ( force )
        {
          break;
        }

        if ( addra.gen == gen )
        {
          v9 = addra.inUse < 496u && addra.lastInUse < 496u;
        }
        else
        {
          v9 = addra.inUse < 496u;
        }

        if ( v9 )
        {
          break;
        }
      }

      r0 = min;
      v8 = s;
      v7 = i - 1;
    }

    if ( i == searchAddr >> 22 )
    {
      result._r0 = i;
      result._r1 = (searchAddr & 0x3FFFFF) >> 13;
    }
    else
    {
      if ( marked )
      {
        internal_runtime_atomic_Casint64();
      }
      else
      {
        runtime__ptr_atomicOffAddr_StoreMin(cursor, (i << 22) + 4186112);
      }

      result._r0 = i;
      result._r1 = 511;
    }
  }

  return result;
}
