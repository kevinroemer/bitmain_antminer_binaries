int __fastcall opt_set_invbool_arg(const char *a1, _BYTE *a2)
{
  int result; // r0

  result = opt_set_bool_arg(a1, a2);
  if ( !result )
  {
    *a2 ^= 1u;
  }

  return result;
}
