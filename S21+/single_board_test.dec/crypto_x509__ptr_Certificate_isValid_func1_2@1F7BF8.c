// crypto/x509.(*Certificate).isValid.func1.2
retval_1F7BF8 __gostk crypto_x509__ptr_Certificate_isValid_func1_2(interface__0 parsedName, interface__0 constraint)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( parsedName._type != &RTYPE_string )
  {
    runtime_panicdottypeE(parsedName._type, (internal_abi_Type *)&RTYPE_string, (internal_abi_Type *)&RTYPE_interface_);
  }

  if ( constraint._type != &RTYPE_string )
  {
    runtime_panicdottypeE(constraint._type, (internal_abi_Type *)&RTYPE_string, (internal_abi_Type *)&RTYPE_interface_);
  }

  return crypto_x509_matchDomainConstraint(*(string *)parsedName.data, *(string *)constraint.data);
}
