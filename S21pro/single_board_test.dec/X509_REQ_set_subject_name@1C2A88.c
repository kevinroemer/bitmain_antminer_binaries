int __fastcall X509_REQ_set_subject_name(int result, int a2)
{
  if ( result )
  {
    *(_DWORD *)(result + 8) = 1;
    return X509_NAME_set((int *)(result + 16), a2);
  }

  return result;
}
