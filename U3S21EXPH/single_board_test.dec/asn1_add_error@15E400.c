void __fastcall asn1_add_error(int a1, int a2)
{
  _BYTE v3[16]; // [sp+8h] [bp-24h] BYREF
  _BYTE v4[20]; // [sp+18h] [bp-14h] BYREF

  BIO_snprintf(v3, 13u, "%lu", a1);
  BIO_snprintf(v4, 13u, "%d", a2);
  ERR_add_error_data(4, "address=", v3, " offset=", v4);
}
