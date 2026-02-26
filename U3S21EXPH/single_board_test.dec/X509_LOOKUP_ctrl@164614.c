int __fastcall X509_LOOKUP_ctrl(int a1)
{
  int v1; // r4
  int (__fastcall *v2)(int); // r4

  v1 = *(_DWORD *)(a1 + 8);
  if ( !v1 )
  {
    return -1;
  }

  v2 = *(int (__fastcall **)(int))(v1 + 20);
  if ( v2 )
  {
    return v2(a1);
  }
  else
  {
    return 1;
  }
}
