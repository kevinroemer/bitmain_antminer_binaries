int __fastcall PKCS7_get_issuer_and_serial(int a1, signed int a2)
{
  int v4; // r3
  _DWORD *v5; // r4

  if ( OBJ_obj2nid(*(_DWORD *)(a1 + 16)) == (char *)24
    && (v4 = *(_DWORD *)(a1 + 20)) != 0
    && (v5 = *(_DWORD **)(v4 + 24)) != nullptr
    && (sk_value(*(_DWORD **)(v4 + 24), 0), sk_num((int)v5) > a2) )
  {
    return *(_DWORD *)(sk_value(v5, a2) + 4);
  }
  else
  {
    return 0;
  }
}
