// log.init.0.func1.1
_slice_uint8 __gostk log_init_0_func1_1(_slice_uint8 buf)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  int num; // r0
  int len; // r2
  int v6; // r3
  signed __int32 cap; // r4
  uint8 *array; // r5
  runtime_slice v9; // [sp+18h] [bp-20h]
  int v10; // [sp+24h] [bp-14h]
  signed __int32 v11; // [sp+2Ch] [bp-Ch]
  int v12; // [sp+30h] [bp-8h]
  _slice_uint8 result; // [sp+48h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  num = *(_DWORD *)(v1 + 8);
  len = buf.len + num;
  v6 = *(_DWORD *)(v1 + 4);
  cap = buf.cap;
  if ( buf.cap < (unsigned int)(buf.len + num) )
  {
    v12 = *(_DWORD *)(v1 + 4);
    v10 = *(_DWORD *)(v1 + 8);
    v9 = runtime_growslice(buf.array, buf.len + num, buf.cap, num, (internal_abi_Type *)&RTYPE_uint8);
    len = v9.len;
    array = (uint8 *)v9.array;
    cap = v9.cap;
  }
  else
  {
    array = buf.array;
  }

  v11 = len;
  runtime_memmove();
  result.array = array;
  result.len = v11;
  result.cap = cap;
  return result;
}
