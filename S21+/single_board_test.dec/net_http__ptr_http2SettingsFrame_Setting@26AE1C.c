// net/http.(*http2SettingsFrame).Setting
net_http_http2Setting __gostk net_http__ptr_http2SettingsFrame_Setting(net_http_http2SettingsFrame *f, int i)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 cap; // r2
  int v5; // r0
  unsigned int v6; // r1
  uint8 *array; // r3
  net_http_http2SettingID v8; // r4
  int v9; // r0
  int v10; // r5
  net_http_http2Setting result; // [sp+18h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  cap = f->p.cap;
  v5 = 6 * i;
  v6 = 6 * i + 2;
  if ( cap < v6 )
  {
    runtime_panicSliceAcap();
  }

  if ( v6 < 6 * i )
  {
    runtime_panicSliceB();
  }

  array = f->p.array;
  v8 = _byteswap_ushort(*(_WORD *)&array[((int)(6 * i - cap) >> 31) & (6 * i)]);
  if ( cap < v5 + 6 )
  {
    runtime_panicSliceAcap();
  }

  if ( v5 + 6 < v6 )
  {
    runtime_panicSliceB();
  }

  v9 = v6 & ((int)(2 - (cap - 6 * i)) >> 31);
  v10 = array[v9 + 2];
  result.ID = v8;
  result.Val = _byteswap_ulong(*(_DWORD *)&array[v9]);
  return result;
}
