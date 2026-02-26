int __fastcall DES_key_sched(_BYTE *s2, int a2)
{
  _BYTE *v2; // r4
  int v3; // r6

  v2 = s2;
  v3 = a2;
  if ( !shadow_DES_check_key )
  {
    goto LABEL_xDC8;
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
    && memcmp(&unk_21DC08, v2, 8u)
    && memcmp(&unk_21DC10, v2, 8u)
    && memcmp(&unk_21DC18, v2, 8u)
    && memcmp(&unk_21DC20, v2, 8u)
    && memcmp(&unk_21DC28, v2, 8u)
    && memcmp(&unk_21DC30, v2, 8u)
    && memcmp(&unk_21DC38, v2, 8u)
    && memcmp(&unk_21DC40, v2, 8u)
    && memcmp(&unk_21DC48, v2, 8u)
    && memcmp(&unk_21DC50, v2, 8u)
    && memcmp(&unk_21DC58, v2, 8u)
    && memcmp(&unk_21DC60, v2, 8u)
    && memcmp(&unk_21DC68, v2, 8u)
    && memcmp(&unk_21DC70, v2, 8u)
    && memcmp(&unk_21DC78, v2, 8u) )
  {
    s2 = v2;
    a2 = v3;

LABEL_xDC8:
    DES_set_key_unchecked(s2, a2);
    return 0;
  }

  return -2;
}
