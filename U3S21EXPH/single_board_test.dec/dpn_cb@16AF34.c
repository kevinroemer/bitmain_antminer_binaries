int __fastcall dpn_cb(int a1, int *a2)
{
  int v2; // r3
  int v4; // r0

  v2 = *a2;
  if ( a1 == 1 )
  {
    *(_DWORD *)(v2 + 8) = 0;
    return 1;
  }

  else if ( a1 == 3 && (v4 = *(_DWORD *)(v2 + 8)) != 0 )
  {
    X509_NAME_free(v4);
    return 1;
  }
  else
  {
    return 1;
  }
}
