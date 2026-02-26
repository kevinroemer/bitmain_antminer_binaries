// crypto/internal/randutil.MaybeReadByte
void __gostk crypto_internal_randutil_MaybeReadByte(io_Reader_0 r)
{
  int v1; // r10
  int v2; // r1
  runtime_hchan_0 *v3; // r2
  uint16 order0[4]; // [sp+24h] [bp-18h] BYREF
  runtime_scase cas0; // [sp+2Ch] [bp-10h] BYREF
  runtime_hchan_0 *v6; // [sp+34h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  sync__ptr_Once_Do(&crypto_internal_randutil_closedChanOnce, (func)&off_3237C8);
  ((void (__fastcall *)(_DWORD, runtime_scase *, chan_struct__0))loc_8ECC0)(
    0,
    &cas0,
    crypto_internal_randutil_closedChan);
  v6 = v3;
  cas0.c = v3;
  if ( !runtime_selectgo(&cas0, order0, nullptr, 0, 2, 1)._r0 )
  {
    runtime_newobject((internal_abi_Type *)&RTYPE__1_uint8);
    ((void (__gostk *)(void *))r.tab->Fun[0])(r.data);
  }
}
