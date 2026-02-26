int __fastcall SSL_get_servername_type(int a1)
{
  int v1; // r3

  v1 = *(_DWORD *)(a1 + 192);
  if ( v1 && (*(_DWORD *)(a1 + 288) || *(_DWORD *)(v1 + 208)) )
  {
    return 0;
  }
  else
  {
    return -1;
  }
}
