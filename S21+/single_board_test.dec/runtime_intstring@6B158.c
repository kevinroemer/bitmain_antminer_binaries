// runtime.intstring
string __gostk runtime_intstring(uint8 (*buf)[4], int64 v)
{
  int v2; // r10
  int v3; // r1
  uint8 *v4; // r0
  int32 v5; // r1
  int32 v6; // r2
  _slice_uint8 size; // [sp+4h] [bp-1Ch]
  retval_12650 needzero; // [sp+Ch] [bp-14h]
  int32 r; // [sp+10h] [bp-10h]
  unsigned int v10; // [sp+14h] [bp-Ch]
  uint8 *b_0; // [sp+18h] [bp-8h]
  int32 b_0_4; // [sp+1Ch] [bp-4h]
  string s; // [sp+30h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = (uint8 *)buf;
  if ( !buf )
  {
    r = (int32)runtime_mallocgc(4u, nullptr, 0);
    if ( (unsigned int)-r < 4 )
    {
      if ( !r )
      {
        runtime_panicunsafestringnilptr();
      }

      runtime_panicunsafestringlen();
    }

    b_0_4 = r;
    needzero = runtime_internal_math_MulUintptr(1u, 4u);
    if ( needzero._r1 )
    {
      v5 = b_0_4;
    }
    else
    {
      v5 = b_0_4;
      if ( needzero._r0 <= -b_0_4 )
      {
        v4 = (uint8 *)b_0_4;
        goto LABEL_x1F4;
      }
    }

    if ( v5 )
    {
      runtime_panicunsafeslicelen();
    }

    runtime_panicunsafeslicenilptr();
  }

LABEL_x1F4:
  v6 = v;
  if ( HIDWORD(v) != (int)v >> 31 )
  {
    v6 = 65533;
  }

  b_0 = v4;
  size.array = v4;
  *(_QWORD *)&size.len = 17179869188LL;
  v10 = runtime_encoderune(size, v6);
  if ( v10 > 4 )
  {
    runtime_panicSliceAlen();
  }

  s.str = b_0;
  s.len = v10;
  return s;
}
