int __fastcall DES_key_sched(_BYTE *s2, int a2)
{
  _BYTE *v2; // r4
  int v3; // r6

  v2 = s2;
  v3 = a2;
  if ( !shadow_DES_check_key )
  {
    goto LABEL_x288;
  }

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

  if ( memcmp(&weak_keys, s2, 8u)
    && memcmp(&unk_2192C0, v2, 8u)
    && memcmp(&unk_2192C8, v2, 8u)
    && memcmp(&unk_2192D0, v2, 8u)
    && memcmp(&unk_2192D8, v2, 8u)
    && memcmp(&unk_2192E0, v2, 8u)
    && memcmp(&unk_2192E8, v2, 8u)
    && memcmp(&unk_2192F0, v2, 8u)
    && memcmp(&unk_2192F8, v2, 8u)
    && memcmp(&unk_219300, v2, 8u)
    && memcmp(&unk_219308, v2, 8u)
    && memcmp(&unk_219310, v2, 8u)
    && memcmp(&unk_219318, v2, 8u)
    && memcmp(&unk_219320, v2, 8u)
    && memcmp(&unk_219328, v2, 8u)
    && memcmp(&unk_219330, v2, 8u) )
  {
    s2 = v2;
    a2 = v3;

LABEL_x288:
    DES_set_key_unchecked(s2, a2);
    return 0;
  }

  return -2;
}
