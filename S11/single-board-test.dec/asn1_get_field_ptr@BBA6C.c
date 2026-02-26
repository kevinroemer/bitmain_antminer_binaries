_DWORD *__fastcall asn1_get_field_ptr(_DWORD *result, _DWORD *a2)
{
  if ( (*a2 & 0x400) == 0 )
  {
    return (_DWORD *)(*result + a2[2]);
  }

  return result;
}
