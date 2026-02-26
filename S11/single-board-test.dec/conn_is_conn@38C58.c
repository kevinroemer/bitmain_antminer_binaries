bool __fastcall conn_is_conn(int a1, int a2)
{
  bool v2; // zf
  _BOOL4 result; // r0

  v2 = *(_DWORD *)a2 == a1;
  result = v2;
  if ( v2 )
  {
    *(_BYTE *)(a2 + 4) = v2;
  }

  return result;
}
