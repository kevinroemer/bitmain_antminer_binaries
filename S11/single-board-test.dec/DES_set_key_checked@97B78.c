int __fastcall DES_set_key_checked(_BYTE *s2, int a2)
{
  if ( odd_parity[(unsigned __int8)*s2] != *s2
    || odd_parity[(unsigned __int8)s2[1]] != s2[1]
    || odd_parity[(unsigned __int8)s2[2]] != s2[2]
    || odd_parity[(unsigned __int8)s2[3]] != s2[3]
    || odd_parity[(unsigned __int8)s2[4]] != s2[4]
    || odd_parity[(unsigned __int8)s2[5]] != s2[5]
    || odd_parity[(unsigned __int8)s2[6]] != s2[6]
    || odd_parity[(unsigned __int8)s2[7]] != s2[7] )
  {
    return -1;
  }

  if ( !memcmp(&weak_keys, s2, 8u)
    || !memcmp(&unk_156F3C, s2, 8u)
    || !memcmp(&unk_156F44, s2, 8u)
    || !memcmp(&unk_156F4C, s2, 8u)
    || !memcmp(&unk_156F54, s2, 8u)
    || !memcmp(&unk_156F5C, s2, 8u)
    || !memcmp(&unk_156F64, s2, 8u)
    || !memcmp(&unk_156F6C, s2, 8u)
    || !memcmp(&unk_156F74, s2, 8u)
    || !memcmp(&unk_156F7C, s2, 8u)
    || !memcmp(&unk_156F84, s2, 8u)
    || !memcmp(&unk_156F8C, s2, 8u)
    || !memcmp(&unk_156F94, s2, 8u)
    || !memcmp(&unk_156F9C, s2, 8u)
    || !memcmp(&unk_156FA4, s2, 8u)
    || !memcmp(&unk_156FAC, s2, 8u) )
  {
    return -2;
  }

  DES_set_key_unchecked(s2, a2);
  return 0;
}
