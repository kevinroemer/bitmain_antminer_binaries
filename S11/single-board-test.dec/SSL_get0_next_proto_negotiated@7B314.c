int __fastcall SSL_get0_next_proto_negotiated(int result, _DWORD *a2, _DWORD *a3)
{
  int v3; // r3

  v3 = *(_DWORD *)(result + 372);
  *a2 = v3;
  if ( v3 )
  {
    v3 = *(unsigned __int8 *)(result + 376);
  }

  *a3 = v3;
  return result;
}
