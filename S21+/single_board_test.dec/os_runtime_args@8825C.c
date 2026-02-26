// os.runtime_args
_slice_string __gostk os_runtime_args()
{
  int v0; // r10
  int v1; // r1
  signed __int32 len; // r0
  int v3; // r1
  int cap; // r2
  internal_godebug_runtimeStderr *array; // r3
  runtime_slice v6; // [sp+18h] [bp-18h]
  signed __int32 v7; // [sp+24h] [bp-Ch]
  signed __int32 v8; // [sp+28h] [bp-8h]
  signed __int32 v9; // [sp+28h] [bp-8h]
  string *v10; // [sp+2Ch] [bp-4h]
  _slice_string result; // [sp+34h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  len = runtime_argslice.len;
  if ( runtime_argslice.len )
  {
    v8 = runtime_argslice.len;
    v6 = runtime_growslice(
           &internal_godebug_stderr,
           runtime_argslice.len,
           0,
           runtime_argslice.len,
           (internal_abi_Type *)&RTYPE_string);
    v3 = v6.len;
    cap = v6.cap;
    array = (internal_godebug_runtimeStderr *)v6.array;
    len = v8;
  }
  else
  {
    v3 = 0;
    cap = 0;
    array = &internal_godebug_stderr;
  }

  v10 = (string *)array;
  v9 = v3;
  v7 = cap;
  runtime_typedslicecopy(
    (internal_abi_Type *)&RTYPE_string,
    (char *)array + (((len - runtime_argslice.len - cap) >> 31) & (8 * (len - runtime_argslice.len))),
    v3 - (len - runtime_argslice.len),
    runtime_argslice.array,
    runtime_argslice.len);
  result.array = v10;
  result.len = v9;
  result.cap = v7;
  return result;
}
