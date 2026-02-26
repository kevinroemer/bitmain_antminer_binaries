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
    || !memcmp(&unk_2192C0, s2, 8u)
    || !memcmp(&unk_2192C8, s2, 8u)
    || !memcmp(&unk_2192D0, s2, 8u)
    || !memcmp(&unk_2192D8, s2, 8u)
    || !memcmp(&unk_2192E0, s2, 8u)
    || !memcmp(&unk_2192E8, s2, 8u)
    || !memcmp(&unk_2192F0, s2, 8u)
    || !memcmp(&unk_2192F8, s2, 8u)
    || !memcmp(&unk_219300, s2, 8u)
    || !memcmp(&unk_219308, s2, 8u)
    || !memcmp(&unk_219310, s2, 8u)
    || !memcmp(&unk_219318, s2, 8u)
    || !memcmp(&unk_219320, s2, 8u)
    || !memcmp(&unk_219328, s2, 8u)
    || !memcmp(&unk_219330, s2, 8u) )
  {
    return -2;
  }

  DES_set_key_unchecked(s2, a2);
  return 0;
}
