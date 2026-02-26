size_t __fastcall i2d_ocsp_nonce(const void **a1, void **a2)
{
  size_t result; // r0

  if ( !a2 )
  {
    return (size_t)*a1;
  }

  sub_4B2D8(*a2, a1[2], (size_t)*a1);
  result = (size_t)*a1;
  *a2 = (char *)*a1 + (_DWORD)*a2;
  return result;
}
