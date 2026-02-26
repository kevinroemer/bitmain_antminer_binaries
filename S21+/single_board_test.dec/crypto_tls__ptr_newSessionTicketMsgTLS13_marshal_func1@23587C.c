// crypto/tls.(*newSessionTicketMsgTLS13).marshal.func1
void __gostk crypto_tls__ptr_newSessionTicketMsgTLS13_marshal_func1(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  crypto_tls_newSessionTicketMsgTLS13 *m; // [sp+14h] [bp-1Ch]
  void (*v5[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+18h] [bp-18h] BYREF
  void (*v6[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+20h] [bp-10h] BYREF
  void (*f[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+28h] [bp-8h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  m = *(crypto_tls_newSessionTicketMsgTLS13 **)(v1 + 4);
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_AddUint32(b, m->lifetime);
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_AddUint32(b, m->ageAdd);
  f[0] = crypto_tls__ptr_newSessionTicketMsgTLS13_marshal_func1_1;
  f[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))m;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(b, 1, 0, f);
  v6[0] = crypto_tls__ptr_newSessionTicketMsgTLS13_marshal_func1_2;
  v6[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))m;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(b, 2, 0, v6);
  v5[0] = crypto_tls__ptr_newSessionTicketMsgTLS13_marshal_func1_3;
  v5[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))m;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(b, 2, 0, v5);
}
