bool __fastcall dsa_param_print(int a1, int a2, int a3)
{
  _DWORD *v3; // r6

  v3 = *(_DWORD **)(a2 + 24);
  return ASN1_bn_print(a1, "priv:", 0, 0, a3)
      && ASN1_bn_print(a1, "pub: ", 0, 0, a3)
      && ASN1_bn_print(a1, "P:   ", v3[2], 0, a3)
      && ASN1_bn_print(a1, "Q:   ", v3[3], 0, a3)
      && ASN1_bn_print(a1, "G:   ", v3[4], 0, a3) != 0;
}
