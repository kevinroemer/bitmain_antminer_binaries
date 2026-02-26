int __fastcall dh_copy_parameters(int a1, int a2)
{
  return int_dh_param_copy(*(_DWORD **)(a1 + 20), *(_DWORD **)(a2 + 20), *(_DWORD *)(a2 + 12) == (_DWORD)&dhx_asn1_meth);
}
