bool __fastcall DES_is_weak_key(void *s2)
{
  return !memcmp(&weak_keys, s2, 8u)
      || !memcmp(&unk_2336C4, s2, 8u)
      || !memcmp(&unk_2336CC, s2, 8u)
      || !memcmp(&unk_2336D4, s2, 8u)
      || !memcmp(&unk_2336DC, s2, 8u)
      || !memcmp(&unk_2336E4, s2, 8u)
      || !memcmp(&unk_2336EC, s2, 8u)
      || !memcmp(&unk_2336F4, s2, 8u)
      || !memcmp(&unk_2336FC, s2, 8u)
      || !memcmp(&unk_233704, s2, 8u)
      || !memcmp(&unk_23370C, s2, 8u)
      || !memcmp(&unk_233714, s2, 8u)
      || !memcmp(&unk_23371C, s2, 8u)
      || !memcmp(&unk_233724, s2, 8u)
      || !memcmp(&unk_23372C, s2, 8u)
      || memcmp(&unk_233734, s2, 8u) == 0;
}
