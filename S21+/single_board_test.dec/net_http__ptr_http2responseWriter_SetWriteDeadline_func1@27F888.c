// net/http.(*http2responseWriter).SetWriteDeadline.func1
void __gostk net_http__ptr_http2responseWriter_SetWriteDeadline_func1(net_http_http2serverConn_0 *sc)
{
  int v1; // r7
  net_http_http2stream_0 **v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_http2stream_0 *v5; // r0
  internal_abi_ITab *tab; // r3
  void (*Type)(void); // r2
  unsigned __int64 v8; // kr00_8
  net_http_http2stream_0 *v9; // r1
  void *data; // r0
  net_http_http2stream_0 *v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r0
  int v15; // r0
  int f; // r0
  net_http_http2stream_0 *v17; // r1
  net_http_http2stream_0 *v18; // r1
  net_http_http2stream_0 *v19; // r2
  _BYTE s[40]; // [sp+4h] [bp-6Ch] BYREF
  __int64 v21; // [sp+2Ch] [bp-44h]
  unsigned int v22; // [sp+34h] [bp-3Ch]
  _DWORD d[3]; // [sp+38h] [bp-38h]
  unsigned __int64 v24; // [sp+44h] [bp-2Ch]
  net_http_http2stream_0 *st; // [sp+50h] [bp-20h]
  _BYTE v26[20]; // [sp+54h] [bp-1Ch] BYREF
  int v27; // [sp+68h] [bp-8h]
  time_Time *v28; // [sp+6Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(net_http_http2stream_0 **)(v1 + 4);
  st = v5;
  tab = v5->writeDeadline.tab;
  if ( tab )
  {
    v27 = v1;
    Type = (void (*)(void))tab[1].Type;
    *(_DWORD *)s = v5->writeDeadline.data;
    Type();
    if ( !s[4] )
    {
      return;
    }

    v1 = v27;
  }

  v28 = (time_Time *)(v1 + 8);
  ((void (*)(void))loc_8F0AC)();
  if ( d[2] >= 0 )
  {
    v8 = v24;
  }
  else
  {
    v8 = __PAIR64__(
           (unsigned int)(*(__int64 *)&d[1] >> 31) >> 31,
           (d[1] >> 30) & 1 | (2 * (unsigned int)(*(__int64 *)&d[1] >> 31)))
       + 59453308800LL;
  }

  if ( HIDWORD(v8) != 0 || (_DWORD)v8 != 0 || (d[1] & 0x3FFFFFFF) != 0 )
  {
    if ( st->writeDeadline.tab )
    {
      *(time_Time *)&s[4] = net_http__ptr_http2Server_now(sc->srv);
      v12 = ((int (*)(void))loc_8F0AC)();
      v13 = ((int (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v12, v28, s);
      ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v13, v26, &s[20]);
      v21 = time_Time_Sub(*(time_Time *)s, *(time_Time *)&s[20]);
      *(_DWORD *)&s[12] = ((int (__gostk *)(void *, _DWORD, _DWORD))st->writeDeadline.tab[1].Inter)(
                            st->writeDeadline.data,
                            v21,
                            HIDWORD(v21));
    }
    else
    {
      *(time_Time *)&s[4] = net_http__ptr_http2Server_now(sc->srv);
      v14 = ((int (*)(void))loc_8F0AC)();
      v15 = ((int (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v14, v28, s);
      ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v15, v26, &s[20]);
      v21 = time_Time_Sub(*(time_Time *)s, *(time_Time *)&s[20]);
      v22 = HIDWORD(v21);
      d[0] = v21;
      *(_DWORD *)&s[4] = runtime_newobject((internal_abi_Type *)&stru_2D6390);
      f = *(_DWORD *)&s[4];
      **(_DWORD **)&s[4] = net_http__ptr_http2stream_onWriteTimeout_fm;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v17 = st;
        *v2 = st;
      }
      else
      {
        v17 = st;
      }

      *(_DWORD *)(f + 4) = v17;
      *(interface__C__chan_left_chan_time_Time_Resettime_Duration_bool_Stop_bool__0 *)&s[16] = net_http__ptr_http2Server_afterFunc(
                                                                                                 sc->srv,
                                                                                                 __SPAIR64__(v22, d[0]),
                                                                                                 (func)f);
      v18 = *(net_http_http2stream_0 **)&s[20];
      v19 = st;
      st->writeDeadline.tab = *(internal_abi_ITab **)&s[16];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v18;
        v2[1] = (net_http_http2stream_0 *)v19->writeDeadline.data;
      }

      v19->writeDeadline.data = v18;
    }
  }
  else
  {
    v9 = st;
    st->writeDeadline.tab = nullptr;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      data = v9->writeDeadline.data;
      runtime_gcWriteBarrier1();
      *v2 = v11;
    }

    v9->writeDeadline.data = nullptr;
  }
}
