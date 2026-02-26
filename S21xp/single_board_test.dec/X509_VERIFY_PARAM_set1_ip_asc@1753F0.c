unsigned int __fastcall X509_VERIFY_PARAM_set1_ip_asc(int a1, char *a2)
{
  unsigned int result; // r0
  char v4[20]; // [sp+0h] [bp-14h] BYREF

  result = a2i_ipadd((int)v4, a2);
  if ( result )
  {
    return X509_VERIFY_PARAM_set1_ip(a1, v4, result);
  }

  return result;
}
