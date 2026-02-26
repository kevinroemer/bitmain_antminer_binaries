int __fastcall DES_key_sched(_BYTE *s2, int a2)
{
  _BYTE *v2; // r4
  int v3; // r6

  v2 = s2;
  v3 = a2;
  if ( !shadow_DES_check_key )
  {
    goto LABEL_xE70;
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
    && memcmp(&unk_156F3C, v2, 8u)
    && memcmp(&unk_156F44, v2, 8u)
    && memcmp(&unk_156F4C, v2, 8u)
    && memcmp(&unk_156F54, v2, 8u)
    && memcmp(&unk_156F5C, v2, 8u)
    && memcmp(&unk_156F64, v2, 8u)
    && memcmp(&unk_156F6C, v2, 8u)
    && memcmp(&unk_156F74, v2, 8u)
    && memcmp(&unk_156F7C, v2, 8u)
    && memcmp(&unk_156F84, v2, 8u)
    && memcmp(&unk_156F8C, v2, 8u)
    && memcmp(&unk_156F94, v2, 8u)
    && memcmp(&unk_156F9C, v2, 8u)
    && memcmp(&unk_156FA4, v2, 8u)
    && memcmp(&unk_156FAC, v2, 8u) )
  {
    s2 = v2;
    a2 = v3;

LABEL_xE70:
    DES_set_key_unchecked(s2, a2);
    return 0;
  }

  return -2;
}
