int __fastcall i2d_X509_AUX(int a1, int a2)
{
  int v4; // r4

  v4 = ASN1_item_i2d(a1, a2, &X509_it);
  if ( a1 )
  {
    v4 += i2d_X509_CERT_AUX(*(_DWORD *)(a1 + 100), a2);
  }

  return v4;
}
