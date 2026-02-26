bool __fastcall DES_is_weak_key(void *s2)
{
  return !memcmp(&weak_keys, s2, 8u)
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
      || memcmp(&unk_21DC78, s2, 8u) == 0;
}
