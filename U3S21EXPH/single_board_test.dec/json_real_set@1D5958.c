int __fastcall json_real_set(double json, double value)
{
  __int64 v2; // d0
  int v3; // r4
  double v4; // r0
  int result; // r0

  v3 = LODWORD(json);
  if ( !LODWORD(json) )
  {
    return -1;
  }

  if ( *(_DWORD *)LODWORD(json) != 4 )
  {
    return -1;
  }

  LODWORD(v4) = sub_4B420(json);
  if ( LODWORD(v4) )
  {
    return -1;
  }

  result = _isinf(v4);
  if ( result )
  {
    return -1;
  }

  *(_QWORD *)(v3 + 8) = v2;
  return result;
}
