int __fastcall ec_key_simple_generate_public_key(_DWORD *a1)
{
  return EC_POINT_mul(a1[3], a1[4], a1[5], 0, 0, 0);
}
