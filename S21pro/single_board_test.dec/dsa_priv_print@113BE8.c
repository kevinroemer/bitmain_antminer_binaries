bool __fastcall dsa_priv_print(int a1, int a2, int a3)
{
  int v4; // r4
  int v6; // r6
  int v7; // r8
  int v9; // r0

  v4 = *(_DWORD *)(a2 + 24);
  v6 = *(_DWORD *)(v4 + 24);
  v7 = *(_DWORD *)(v4 + 20);
  if ( (!v6
     || BIO_indent(a1, a3, 128)
     && (v9 = BN_num_bits(*(_DWORD **)(v4 + 8)), BIO_printf(a1, "%s: (%d bit)\n", "Private-Key", v9) > 0))
    && ASN1_bn_print(a1, "priv:", v6, 0, a3)
    && ASN1_bn_print(a1, "pub: ", v7, 0, a3)
    && ASN1_bn_print(a1, "P:   ", *(_DWORD *)(v4 + 8), 0, a3)
    && ASN1_bn_print(a1, "Q:   ", *(_DWORD *)(v4 + 12), 0, a3) )
  {
    return ASN1_bn_print(a1, "G:   ", *(_DWORD *)(v4 + 16), 0, a3) != 0;
  }
  else
  {
    return 0;
  }
}
