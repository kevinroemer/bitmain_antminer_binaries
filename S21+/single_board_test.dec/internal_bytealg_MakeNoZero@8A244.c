// internal/bytealg.MakeNoZero
_slice_uint8 __gostk internal_bytealg_MakeNoZero(int len)
{
  int v1; // r10
  int v2; // r1
  unsigned int v3; // r0
  uintptr size; // r0
  unsigned int v5; // r0
  uint8 *v6; // r3
  retval_12650 needzero; // [sp+Ch] [bp-10h]
  uint8 *v8; // [sp+10h] [bp-Ch]
  int cap; // [sp+14h] [bp-8h]
  uint8 *v10; // [sp+18h] [bp-4h]
  _slice_uint8 result; // [sp+24h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (unsigned int)len > 32760 )
  {
    if ( len < (unsigned int)(len + 8191) )
    {
      size = (len + 8191) & 0xFFFFE000;
    }
    else
    {
      size = len;
    }
  }

  else if ( (unsigned int)len > 1016 )
  {
    if ( (unsigned int)(len - 897) >> 7 >= 249 )
    {
      runtime_panicIndexU();
    }

    v5 = runtime_size_to_class128[(unsigned int)(len - 897) >> 7];
    if ( v5 >= 68 )
    {
      runtime_panicIndex();
    }

    size = runtime_class_to_size[v5];
  }
  else
  {
    if ( (unsigned int)(len + 7) >> 3 >= 129 )
    {
      runtime_panicIndexU();
    }

    v3 = runtime_size_to_class8[(unsigned int)(len + 7) >> 3];
    if ( v3 >= 68 )
    {
      runtime_panicIndex();
    }

    size = runtime_class_to_size[v3];
  }

  cap = size;
  v8 = (uint8 *)runtime_mallocgc(size, nullptr, 0);
  if ( cap < 0 )
  {
    runtime_panicunsafeslicelen();
  }

  v10 = v8;
  needzero = runtime_internal_math_MulUintptr(1u, cap);
  if ( needzero._r1 )
  {
    v6 = v10;

LABEL_x37C:
    if ( v6 )
    {
      runtime_panicunsafeslicelen();
    }

    runtime_panicunsafeslicenilptr();
  }

  v6 = v10;
  if ( needzero._r0 > -(int)v10 )
  {
    goto LABEL_x37C;
  }

  if ( len > (unsigned int)cap )
  {
    runtime_panicSliceAcap();
  }

  result.array = v10;
  result.len = len;
  result.cap = cap;
  return result;
}
