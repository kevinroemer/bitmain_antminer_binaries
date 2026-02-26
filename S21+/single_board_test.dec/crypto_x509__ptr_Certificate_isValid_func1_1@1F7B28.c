// crypto/x509.(*Certificate).isValid.func1.1
retval_1F7B28 __gostk crypto_x509__ptr_Certificate_isValid_func1_1(interface__0 parsedName, interface__0 constraint)
{
  int v2; // r10
  int v3; // r1
  int v4; // r4
  crypto_x509_rfc2821Mailbox mailbox; // [sp+4h] [bp-24h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( parsedName._type != &RTYPE_crypto_x509_rfc2821Mailbox )
  {
    runtime_panicdottypeE(
      parsedName._type,
      (internal_abi_Type *)&RTYPE_crypto_x509_rfc2821Mailbox,
      (internal_abi_Type *)&RTYPE_interface_);
  }

  if ( constraint._type != &RTYPE_string )
  {
    runtime_panicdottypeE(constraint._type, (internal_abi_Type *)&RTYPE_string, (internal_abi_Type *)&RTYPE_interface_);
  }

  v4 = *((_DWORD *)constraint.data + 1);
  mailbox.local = *(string *)parsedName.data;
  mailbox.domain = *((string *)parsedName.data + 1);
  return crypto_x509_matchEmailConstraint(mailbox, *(string *)constraint.data);
}
