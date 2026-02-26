bool __fastcall ossl_ctype_check(unsigned int a1, __int16 a2)
{
  return a1 <= 127 && (unsigned __int16)(ctype_char_map[a1] & a2) != 0;
}
