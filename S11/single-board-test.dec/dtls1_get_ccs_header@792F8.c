_BYTE *__fastcall dtls1_get_ccs_header(_BYTE *result, _BYTE *a2)
{
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  a2[3] = 0;
  *a2 = *result;
  return result;
}
