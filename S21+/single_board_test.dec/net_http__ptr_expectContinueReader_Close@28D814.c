// net/http.(*expectContinueReader).Close
error_0 __gostk net_http__ptr_expectContinueReader_Close(net_http_expectContinueReader_0 *ecr)
{
  int v1; // r10
  int v2; // r1
  int resp_low; // r11
  void *v4; // [sp+Ch] [bp-4h]
  error_0 result; // [sp+18h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  resp_low = SLOBYTE(ecr->resp);
  sync_atomic_StoreUint32();
  result.tab = (internal_abi_ITab *)((int (__gostk *)(void *))ecr->readCloser.tab->Fun[0])(ecr->readCloser.data);
  result.data = v4;
  return result;
}
