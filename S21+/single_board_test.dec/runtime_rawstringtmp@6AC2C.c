// runtime.rawstringtmp
retval_6AC2C __gostk runtime_rawstringtmp(runtime_tmpBuf *buf, int l)
{
  int v2; // r10
  int v3; // r1
  uint8 *v4; // r3
  int size; // r1
  signed __int32 v6; // r0
  int v7; // r1
  retval_12650 needzero; // [sp+Ch] [bp-Ch]
  int v9; // [sp+10h] [bp-8h]
  int v10; // [sp+14h] [bp-4h]
  retval_6AC2C s; // [sp+24h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = (uint8 *)buf;
  if ( !buf )
  {
    size = l;

LABEL_xC70:
    v9 = (int)runtime_mallocgc(size, nullptr, 0);
    if ( l < 0 )
    {
      runtime_panicunsafestringlen();
    }

    if ( l > (unsigned int)-v9 )
    {
      if ( !v9 )
      {
        runtime_panicunsafestringnilptr();
      }

      runtime_panicunsafestringlen();
    }

    v10 = v9;
    needzero = runtime_internal_math_MulUintptr(1u, l);
    if ( needzero._r1 )
    {
      v7 = v10;
    }
    else
    {
      v7 = v10;
      if ( needzero._r0 <= -v10 )
      {
        v4 = (uint8 *)v10;
        v6 = l;
        size = l;
        goto LABEL_xCF8;
      }
    }

    if ( v7 )
    {
      runtime_panicunsafeslicelen();
    }

    runtime_panicunsafeslicenilptr();
  }

  size = l;
  if ( l > 32 )
  {
    goto LABEL_xC70;
  }

  if ( (unsigned int)l > 32 )
  {
    runtime_panicSliceAlen();
  }

  if ( !l )
  {
    runtime_panicIndex();
  }

  v6 = 32;

LABEL_xCF8:
  s.s.str = v4;
  s.s.len = size;
  s.b.array = v4;
  s.b.len = size;
  s.b.cap = v6;
  return s;
}
