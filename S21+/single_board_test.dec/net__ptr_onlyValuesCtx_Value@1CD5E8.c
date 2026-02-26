// net.(*onlyValuesCtx).Value
interface__0 __gostk net__ptr_onlyValuesCtx_Value(net_onlyValuesCtx_0 *ovc, interface__0 key)
{
  int v2; // r10
  int v3; // r1
  runtime_hchan_0 *v4; // [sp+8h] [bp-10h]
  void *v5; // [sp+14h] [bp-4h]
  interface__0 result; // [sp+28h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = (runtime_hchan_0 *)((int (__gostk *)(void *))ovc->lookupValues.tab[1].Inter)(ovc->lookupValues.data);
  if ( runtime_selectnbrecv(nullptr, v4).selected )
  {
    result._type = nullptr;
    result.data = nullptr;
  }
  else
  {
    result._type = (internal_abi_Type *)((int (__gostk *)(void *, internal_abi_Type *, void *))ovc->lookupValues.tab[1].Hash)(
                                          ovc->lookupValues.data,
                                          key._type,
                                          key.data);
    result.data = v5;
  }

  return result;
}
