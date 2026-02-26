// net/http.(*http2SettingsFrame).HasDuplicates
bool __gostk net_http__ptr_http2SettingsFrame_HasDuplicates(net_http_http2SettingsFrame *f)
{
  int v1; // r10
  int v2; // r1
  net_http_http2SettingsFrame *v3; // r2
  int v4; // r3
  int v5; // r0
  int v6; // r0
  int k; // r0
  int v8; // r1
  net_http_http2SettingID ID; // [sp+14h] [bp-58h]
  net_http_http2SettingID v10; // [sp+14h] [bp-58h]
  net_http_http2SettingID key; // [sp+16h] [bp-56h] BYREF
  int v12; // [sp+18h] [bp-54h]
  int v13; // [sp+1Ch] [bp-50h]
  int i; // [sp+20h] [bp-4Ch]
  int j; // [sp+24h] [bp-48h]
  int v16; // [sp+28h] [bp-44h]
  _BYTE v17[36]; // [sp+2Ch] [bp-40h] BYREF
  runtime_hmap h; // [sp+50h] [bp-1Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = f;
  v4 = (unsigned __int64)(2863311531LL * f->p.len) >> 32;
  if ( !(v4 >> 2) )
  {
    return 0;
  }

  v16 = (unsigned __int64)(2863311531LL * f->p.len) >> 32;
  if ( v4 >> 2 >= 10 )
  {
    v6 = ((int (__fastcall *)(_DWORD, runtime_hmap *))loc_8ECB4)(0, &h);
    ((void (__fastcall *)(int, _BYTE *))loc_8ECAC)(v6, v17);
    h.buckets = v17;
    h.hash0 = runtime_rand32();
    for ( k = 0; k < v16 >> 2; k = v13 + 1 )
    {
      v13 = k;
      ID = net_http__ptr_http2SettingsFrame_Setting(f, k).ID;
      key = ID;
      if ( *(_BYTE *)runtime_mapaccess1((internal_abi_MapType *)&RTYPE_map_net_http_http2SettingID_bool, &h, &key) )
      {
        return 1;
      }

      key = ID;
      *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2SettingID_bool, &h, &key) = 1;
    }

    return 0;
  }
  else
  {
    v5 = 0;

LABEL_xB028:
    if ( v5 >= v4 >> 2 )
    {
      return 0;
    }
    else
    {
      i = v5;
      v10 = net_http__ptr_http2SettingsFrame_Setting(v3, v5).ID;
      v8 = i + 1;
      v12 = i + 1;
      while ( 1 )
      {
        v4 = v16;
        if ( v8 >= v16 >> 2 )
        {
          v3 = f;
          v5 = v12;
          goto LABEL_xB028;
        }

        j = v8;
        if ( v10 == net_http__ptr_http2SettingsFrame_Setting(f, v8).ID )
        {
          return 1;
        }

        v8 = j + 1;
      }
    }
  }
}
