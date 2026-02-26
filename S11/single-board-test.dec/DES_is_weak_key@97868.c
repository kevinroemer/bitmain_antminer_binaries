bool __fastcall DES_is_weak_key(void *s2)
{
  return !memcmp(&weak_keys, s2, 8u)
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
      || memcmp(&unk_156FAC, s2, 8u) == 0;
}
