bool __fastcall DES_is_weak_key(void *s2)
{
  return !memcmp(&weak_keys, s2, 8u)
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
      || memcmp(&unk_219330, s2, 8u) == 0;
}
