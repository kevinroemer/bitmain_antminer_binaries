// net/http.(*exactSig).match
string __gostk net_http__ptr_exactSig_match(net_http_exactSig *e, _slice_uint8 data, int firstNonWS)
{
  int v3; // r10
  int v4; // r1
  uint8 *array; // [sp+8h] [bp-Ch]
  signed __int32 len; // [sp+Ch] [bp-8h]
  char v7; // [sp+10h] [bp-4h]
  string result; // [sp+2Ch] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( data.len >= e->sig.len )
  {
    array = e->sig.array;
    len = e->sig.len;
    runtime_memequal();
    if ( v7 )
    {
      return e->ct;
    }
  }

  result.str = nullptr;
  result.len = 0;
  return result;
}
