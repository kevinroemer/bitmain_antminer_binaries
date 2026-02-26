int __fastcall SSL_get0_next_proto_negotiated(int result, _DWORD *a2, _DWORD *a3)
{
  int v3; // r3

  v3 = *(_DWORD *)(result + 1436);
  *a2 = v3;
  if ( v3 )
  {
    v3 = *(_DWORD *)(result + 1440);
  }

  *a3 = v3;
  return result;
}
