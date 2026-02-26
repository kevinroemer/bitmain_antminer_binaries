// crypto/tls.(*RecordHeaderError).Error
string __gostk crypto_tls__ptr_RecordHeaderError_Error(crypto_tls_RecordHeaderError_0 *e)
{
  int v1; // r10
  int v2; // r1
  runtime_tmpBuf ***v3; // r1
  runtime_tmpBuf *buf; // [sp+4h] [bp-34h] BYREF
  string a0; // [sp+8h] [bp-30h]
  string a1; // [sp+20h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(runtime_tmpBuf ****)(v1 + 16);
  if ( v3 )
  {
    if ( &e == (crypto_tls_RecordHeaderError_0 **)*v3 )
    {
      *v3 = &buf;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  ((void (*)(void))loc_8F0A4)();
  a0.str = (uint8 *)"tls: ";
  a0.len = 5;
  return runtime_concatstring2(nullptr, a0, a1);
}
