int __fastcall X509_NAME_get0_der(size_t *a1, _DWORD *a2, _DWORD *a3)
{
  if ( i2d_X509_NAME(a1, nullptr) <= 0 )
  {
    return 0;
  }

  if ( a2 )
  {
    *a2 = *(_DWORD *)(a1[2] + 4);
  }

  if ( a3 )
  {
    *a3 = *(_DWORD *)a1[2];
  }

  return 1;
}
