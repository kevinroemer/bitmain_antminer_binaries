int __fastcall X509_find_by_subject(_DWORD *a1, int a2)
{
  int v4; // r4
  int v5; // r6
  int subject_name; // r0
  bool v7; // cc
  unsigned int v8; // r1

  v4 = 0;
  while ( 1 )
  {
    v7 = v4 < OPENSSL_sk_num((int)a1);
    v8 = v4++;
    if ( !v7 )
    {
      break;
    }

    v5 = OPENSSL_sk_value(a1, v8);
    subject_name = X509_get_subject_name(v5);
    if ( !X509_NAME_cmp(subject_name, a2) )
    {
      return v5;
    }
  }

  return 0;
}
