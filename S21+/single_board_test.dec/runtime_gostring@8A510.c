// runtime.gostring
string __gostk runtime_gostring(uint8 *p)
{
  int v1; // r10
  int v2; // r1
  uint8 *v3; // r1
  internal_abi_Type *typ; // [sp+8h] [bp-14h]
  retval_12650 needzero; // [sp+Ch] [bp-10h]
  uint8 *v6; // [sp+10h] [bp-Ch]
  signed __int32 b_len; // [sp+14h] [bp-8h]
  uint8 *v8; // [sp+18h] [bp-4h]
  string result; // [sp+24h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  typ = (internal_abi_Type *)runtime_findnull(p);
  if ( !typ )
  {
    result.str = nullptr;
    result.len = 0;
    return result;
  }

  b_len = (signed __int32)typ;
  v6 = (uint8 *)runtime_mallocgc((uintptr)typ, nullptr, 0);
  if ( b_len < 0 )
  {
    runtime_panicunsafestringlen();
  }

  if ( b_len > (unsigned int)-(int)v6 )
  {
    if ( !v6 )
    {
      runtime_panicunsafestringnilptr();
    }

    runtime_panicunsafestringlen();
  }

  v8 = v6;
  needzero = runtime_internal_math_MulUintptr(1u, b_len);
  if ( needzero._r1 )
  {
    v3 = v8;

LABEL_x5FC:
    if ( v3 )
    {
      runtime_panicunsafeslicelen();
    }

    runtime_panicunsafeslicenilptr();
  }

  v3 = v8;
  if ( needzero._r0 > -(int)v8 )
  {
    goto LABEL_x5FC;
  }

  runtime_memmove();
  result.str = v8;
  result.len = b_len;
  return result;
}
