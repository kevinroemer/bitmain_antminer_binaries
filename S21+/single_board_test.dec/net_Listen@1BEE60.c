// net.Listen
retval_1BEE60 __gostk net_Listen(string network, string address)
{
  int v2; // r10
  int v3; // r1
  context_Context_0 ctx; // [sp+8h] [bp-50h]
  net_ListenConfig_1 lc; // [sp+30h] [bp-28h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, net_ListenConfig_1 *))loc_8ECA8)(0, &lc);
  ctx.tab = (internal_abi_ITab *)go_itab_context_backgroundCtx_comma_context_Context;
  ctx.data = &internal_godebug_stderr;
  return net__ptr_ListenConfig_Listen(&lc, ctx, network, address);
}
