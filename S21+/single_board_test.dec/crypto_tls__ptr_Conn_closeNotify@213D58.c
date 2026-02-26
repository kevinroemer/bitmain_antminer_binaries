// crypto/tls.(*Conn).closeNotify
error_0 __gostk crypto_tls__ptr_Conn_closeNotify(crypto_tls_Conn_0 *c)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int tab_low; // r11
  crypto_tls_Conn_0 *v5; // r0
  int v6; // r0
  int v7; // r0
  _ptr_internal_abi_Type Type; // r2
  void (*v9)(void); // r3
  void *ext_high; // r1
  crypto_tls_Conn_0 *v11; // r2
  int v12; // r0
  _ptr_internal_abi_Type v13; // r1
  void (*v14)(void); // r3
  time_Time m; // [sp+4h] [bp-6Ch] BYREF
  time_Time v16; // [sp+20h] [bp-50h]
  char v17; // [sp+37h] [bp-39h]
  _BYTE v18[20]; // [sp+38h] [bp-38h] BYREF
  crypto_tls_halfConn_1 *p_out; // [sp+4Ch] [bp-24h]
  _DWORD v20[2]; // [sp+50h] [bp-20h] BYREF
  _BYTE v21[20]; // [sp+58h] [bp-18h] BYREF
  void (**v22)(void); // [sp+6Ch] [bp-4h]
  error_0 result; // [sp+78h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v22 = nullptr;
  v17 = 0;
  tab_low = SLOBYTE(c->conn.tab);
  p_out = &c->out;
  sync__ptr_Mutex_Lock(&c->out.Mutex);
  v20[0] = crypto_tls__ptr_Conn_closeNotify_deferwrap1;
  v20[1] = &c->out;
  v22 = (void (**)(void))v20;
  v17 = 1;
  v5 = c;
  if ( !c->closeNotifySent )
  {
    m = time_Now();
    v6 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v6, v21, &m);
    v16 = time_Time_Add(m, 5000000000LL);
    v7 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v7, v21, v18);
    Type = c->conn.tab[2].Type;
    HIDWORD(m.wall) = ((int (__gostk *)(void *))loc_8F0AC)(c->conn.data);
    v9();
    m.ext = (int64)crypto_tls__ptr_Conn_sendAlertLocked(c, 0);
    ext_high = (void *)HIDWORD(m.ext);
    v11 = c;
    c->closeNotifyErr.tab = (internal_abi_ITab *)m.ext;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = ext_high;
      v1[1] = v11->closeNotifyErr.data;
    }

    v11->closeNotifyErr.data = ext_high;
    v11->closeNotifySent = 1;
    m = time_Now();
    v12 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v12, v21, v18);
    v13 = c->conn.tab[2].Type;
    HIDWORD(m.wall) = ((int (__gostk *)(void *))loc_8F0AC)(c->conn.data);
    v14();
    v5 = c;
  }

  result = v5->closeNotifyErr;
  v17 = 0;
  (*v22)();
  return result;
}
