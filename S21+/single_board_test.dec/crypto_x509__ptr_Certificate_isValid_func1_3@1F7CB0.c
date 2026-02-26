// crypto/x509.(*Certificate).isValid.func1.3
retval_1F7CB0 __gostk crypto_x509__ptr_Certificate_isValid_func1_3(interface__0 parsedName, interface__0 constraint)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( constraint._type != &RTYPE_string )
  {
    runtime_panicdottypeE(constraint._type, (internal_abi_Type *)&RTYPE_string, (internal_abi_Type *)&RTYPE_interface_);
  }

  if ( parsedName._type != &RTYPE__ptr_net_url_URL )
  {
    runtime_panicdottypeE(
      parsedName._type,
      (internal_abi_Type *)&RTYPE__ptr_net_url_URL,
      (internal_abi_Type *)&RTYPE_interface_);
  }

  return crypto_x509_matchURIConstraint((net_url_URL *)parsedName.data, *(string *)constraint.data);
}
