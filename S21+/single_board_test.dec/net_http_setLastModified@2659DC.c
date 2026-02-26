// net/http.setLastModified
void __gostk net_http_setLastModified(net_http_ResponseWriter_0 w, time_Time modtime)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  string v5; // kr00_8
  _1_string *p__1_string; // r0
  uint8 *str; // r1
  _DWORD *v8; // r0
  string *v9; // r1
  time_Time v10; // [sp+4h] [bp-50h]
  time_Time v11; // [sp+4h] [bp-50h]
  string v12; // [sp+4h] [bp-50h]
  string layout; // [sp+18h] [bp-3Ch]
  string v14; // [sp+20h] [bp-34h]
  __int32 len; // [sp+2Ch] [bp-28h]
  runtime_hmap *h; // [sp+48h] [bp-Ch]
  string *v17; // [sp+4Ch] [bp-8h]
  uint8 *s; // [sp+50h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  ((void (*)(void))loc_8F0AC)();
  if ( !net_http_isZeroTime(v10) )
  {
    LODWORD(v11.wall) = w.data;
    ((void (*)(void))w.tab->Fun[0])();
    h = (runtime_hmap *)HIDWORD(v11.wall);
    ((void (*)(void))loc_8F0AC)();
    ((void (*)(void))loc_8F0AC)();
    layout.str = (uint8 *)"Mon, 02 Jan 2006 15:04:05 GMT";
    layout.len = 29;
    v14 = time_Time_Format(v11, layout);
    v12.str = (uint8 *)"Last-Modified";
    v12.len = 13;
    v5 = net_textproto_CanonicalMIMEHeaderKey(v12);
    len = v5.len;
    s = v5.str;
    p__1_string = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
    (*p__1_string)[0].len = v14.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      str = v14.str;
      *v2 = v14.str;
    }
    else
    {
      str = v14.str;
    }

    v17 = (string *)p__1_string;
    (*p__1_string)[0].str = str;
    v8 = runtime_mapassign_faststr(
           (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
           h,
           (string)__PAIR64__(len, (unsigned int)s));
    v8[1] = 1;
    v8[2] = 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v9 = v17;
      *v2 = v17;
      v2[1] = *v8;
    }
    else
    {
      v9 = v17;
    }

    *v8 = v9;
  }
}
