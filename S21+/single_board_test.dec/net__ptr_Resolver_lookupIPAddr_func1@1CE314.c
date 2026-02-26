// net.(*Resolver).lookupIPAddr.func1
retval_1CE314 __gostk net__ptr_Resolver_lookupIPAddr_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  retval_1B8B98 val; // [sp+20h] [bp-1Ch]
  retval_1CE314 result; // [sp+40h] [bp+4h]

  v2 = *(_DWORD *)(v1 + 8);
  val = (*net_testHookLookupIP)(
          *(context_Context_0 *)(v0 + 4),
          (funccontext_Context_comma_string_comma_string__slice_net_IPAddr_comma_error)*(_DWORD *)(v0 + 12),
          *(string *)(v0 + 16),
          *(string *)(v0 + 24));
  result._r0._type = (internal_abi_Type *)&RTYPE__slice_net_IPAddr;
  result._r0.data = runtime_convTslice((_slice_uint8)val._r0);
  result._r1 = val._r1;
  return result;
}
