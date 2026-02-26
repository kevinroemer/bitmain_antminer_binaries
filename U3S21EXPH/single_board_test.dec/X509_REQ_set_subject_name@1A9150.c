int __fastcall X509_REQ_set_subject_name(int *a1, int a2)
{
  int v2; // r0

  if ( a1 && (v2 = *a1) != 0 )
  {
    return X509_NAME_set((_DWORD *)(v2 + 16), a2);
  }
  else
  {
    return 0;
  }
}
