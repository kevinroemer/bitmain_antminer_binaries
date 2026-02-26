// crypto/tls.(*Config).writeKeyLog
error_0 __gostk crypto_tls__ptr_Config_writeKeyLog(
        crypto_tls_Config_0 *c,
        string label,
        _slice_uint8 clientRandom,
        _slice_uint8 secret)
{
  int v4; // r10
  int v5; // r1
  _slice_uint8 val; // [sp+4h] [bp-58h] BYREF
  string format; // [sp+10h] [bp-4Ch]
  _slice_interface__0 a; // [sp+18h] [bp-44h]
  _slice_uint8 v9; // [sp+24h] [bp-38h]
  _DWORD v10[6]; // [sp+44h] [bp-18h] BYREF
  error_0 result; // [sp+84h] [bp+28h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( c->KeyLogWriter.tab )
  {
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB8)(0, v10);
    val.cap = (signed __int32)runtime_convTstring(label);
    v10[0] = &RTYPE_string;
    v10[1] = val.cap;
    format.str = (uint8 *)runtime_convTslice(clientRandom);
    v10[2] = &RTYPE__slice_uint8;
    v10[3] = format.str;
    format.str = (uint8 *)runtime_convTslice(secret);
    v10[4] = &RTYPE__slice_uint8;
    v10[5] = format.str;
    memset(&val, 0, sizeof(val));
    format.str = (uint8 *)"%s %x %x\n";
    format.len = 9;
    a.array = (interface__0 *)v10;
    *(_QWORD *)&a.len = 12884901891LL;
    v9 = fmt_Appendf(val, format, a);
    sync__ptr_Mutex_Lock(&crypto_tls_writerMutex);
    ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))c->KeyLogWriter.tab->Fun[0])(
      c->KeyLogWriter.data,
      v9.array,
      v9.len,
      v9.cap);
    sync__ptr_Mutex_Unlock(&crypto_tls_writerMutex);
    return *(error_0 *)&a.array;
  }
  else
  {
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
