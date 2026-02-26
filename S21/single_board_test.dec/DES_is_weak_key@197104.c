bool __fastcall DES_is_weak_key(void *s2)
{
  return !memcmp(&weak_keys, s2, 8u)
      || !memcmp(&unk_227BE8, s2, 8u)
      || !memcmp(&unk_227BF0, s2, 8u)
      || !memcmp(&unk_227BF8, s2, 8u)
      || !memcmp(&unk_227C00, s2, 8u)
      || !memcmp(&unk_227C08, s2, 8u)
      || !memcmp(&unk_227C10, s2, 8u)
      || !memcmp(&unk_227C18, s2, 8u)
      || !memcmp(&unk_227C20, s2, 8u)
      || !memcmp(&unk_227C28, s2, 8u)
      || !memcmp(&unk_227C30, s2, 8u)
      || !memcmp(&unk_227C38, s2, 8u)
      || !memcmp(&unk_227C40, s2, 8u)
      || !memcmp(&unk_227C48, s2, 8u)
      || !memcmp(&unk_227C50, s2, 8u)
      || memcmp(&unk_227C58, s2, 8u) == 0;
}
