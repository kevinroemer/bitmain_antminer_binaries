int __fastcall OCSP_archive_cutoff_new(char *a1)
{
  int v2; // r0
  int v3; // r4
  int v4; // r5

  v2 = ASN1_GENERALIZEDTIME_new();
  v3 = v2;
  if ( v2 && ASN1_GENERALIZEDTIME_set_string(v2, a1) )
  {
    v4 = X509V3_EXT_i2d(370, 0, v3);
    ASN1_GENERALIZEDTIME_free(v3);
    return v4;
  }
  else
  {
    ASN1_GENERALIZEDTIME_free(v3);
    return 0;
  }
}
