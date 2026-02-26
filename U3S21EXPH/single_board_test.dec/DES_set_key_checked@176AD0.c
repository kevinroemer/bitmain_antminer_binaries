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
    || !memcmp(&unk_21DC08, s2, 8u)
    || !memcmp(&unk_21DC10, s2, 8u)
    || !memcmp(&unk_21DC18, s2, 8u)
    || !memcmp(&unk_21DC20, s2, 8u)
    || !memcmp(&unk_21DC28, s2, 8u)
    || !memcmp(&unk_21DC30, s2, 8u)
    || !memcmp(&unk_21DC38, s2, 8u)
    || !memcmp(&unk_21DC40, s2, 8u)
    || !memcmp(&unk_21DC48, s2, 8u)
    || !memcmp(&unk_21DC50, s2, 8u)
    || !memcmp(&unk_21DC58, s2, 8u)
    || !memcmp(&unk_21DC60, s2, 8u)
    || !memcmp(&unk_21DC68, s2, 8u)
    || !memcmp(&unk_21DC70, s2, 8u)
    || !memcmp(&unk_21DC78, s2, 8u) )
  {
    return -2;
  }

  DES_set_key_unchecked(s2, a2);
  return 0;
}
