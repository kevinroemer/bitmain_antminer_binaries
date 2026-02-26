_QWORD *__fastcall json_real(double a1)
{
  __int64 v1; // d0
  double v2; // r0
  _QWORD *result; // r0

  LODWORD(v2) = _isnan(a1);
  if ( LODWORD(v2) )
  {
    return nullptr;
  }

  if ( _isinf(v2) )
  {
    return nullptr;
  }

  result = jsonp_malloc((void *)16);
  if ( result )
  {
    result[1] = v1;
    *(_DWORD *)result = 4;
    *((_DWORD *)result + 1) = 1;
  }

  return result;
}
