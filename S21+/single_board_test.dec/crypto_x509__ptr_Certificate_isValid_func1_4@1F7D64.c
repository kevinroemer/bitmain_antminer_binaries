// crypto/x509.(*Certificate).isValid.func1.4
retval_1F7D64 __gostk crypto_x509__ptr_Certificate_isValid_func1_4(interface__0 parsedName, interface__0 constraint)
{
  int v2; // r10
  int v3; // r1
  int v4; // r3
  unsigned int i; // r0
  bool v6; // r0
  retval_1F7D64 result; // [sp+24h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( parsedName._type != &RTYPE_net_IP )
  {
    runtime_panicdottypeE(parsedName._type, (internal_abi_Type *)&RTYPE_net_IP, (internal_abi_Type *)&RTYPE_interface_);
  }

  if ( constraint._type != &RTYPE__ptr_net_IPNet )
  {
    runtime_panicdottypeE(
      constraint._type,
      (internal_abi_Type *)&RTYPE__ptr_net_IPNet,
      (internal_abi_Type *)&RTYPE_interface_);
  }

  v4 = *((_DWORD *)parsedName.data + 1);
  if ( *((_DWORD *)constraint.data + 1) == v4 )
  {
    for ( i = 0; (int)i < v4; ++i )
    {
      if ( i >= *((_DWORD *)constraint.data + 4) )
      {
        runtime_panicIndex();
      }

      if ( (unsigned __int8)(*(_BYTE *)(*(_DWORD *)constraint.data + i)
                           & *(_BYTE *)(*((_DWORD *)constraint.data + 3) + i)) != (unsigned __int8)(*(_BYTE *)(*(_DWORD *)parsedName.data + i)
                                                                                                  & *(_BYTE *)(*((_DWORD *)constraint.data + 3) + i)) )
      {
        v6 = 0;
        goto LABEL_xDC0;
      }
    }

    v6 = 1;
  }
  else
  {
    v6 = 0;
  }

LABEL_xDC0:
  result._r0 = v6;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
