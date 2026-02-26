bool __fastcall DES_is_weak_key(void *s2)
{
  return !memcmp(&weak_keys, s2, 8u)
      || !memcmp(&unk_2224BC, s2, 8u)
      || !memcmp(&unk_2224C4, s2, 8u)
      || !memcmp(&unk_2224CC, s2, 8u)
      || !memcmp(&unk_2224D4, s2, 8u)
      || !memcmp(&unk_2224DC, s2, 8u)
      || !memcmp(&unk_2224E4, s2, 8u)
      || !memcmp(&unk_2224EC, s2, 8u)
      || !memcmp(&unk_2224F4, s2, 8u)
      || !memcmp(&unk_2224FC, s2, 8u)
      || !memcmp(&unk_222504, s2, 8u)
      || !memcmp(&unk_22250C, s2, 8u)
      || !memcmp(&unk_222514, s2, 8u)
      || !memcmp(&unk_22251C, s2, 8u)
      || !memcmp(&unk_222524, s2, 8u)
      || memcmp(&unk_22252C, s2, 8u) == 0;
}
