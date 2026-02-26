void __cdecl add_item_buf(K_ITEM *item, const char *str)
{
  size_t old_siz; // [sp+1Ch] [bp+14h]
  size_t siz; // [sp+20h] [bp+18h]
  char *buf; // [sp+24h] [bp+1Ch]

  buf = *(char **)item->data;
  siz = strlen(str);
  old_siz = *((_DWORD *)item->data + 1);
  if ( siz + old_siz + 1 > *((_DWORD *)item->data + 2) )
  {
    buf = (char *)cgrealloc(
                    *(void **)item->data,
                    *((_DWORD *)item->data + 2) + siz - (((_WORD)siz + 1) & 0xFFF) + 4097,
                    "api-btm.c",
                    "add_item_buf",
                    1176);
    *(_DWORD *)item->data = buf;
    *((_DWORD *)item->data + 2) += siz - (((_WORD)siz + 1) & 0xFFF) + 4097;
  }

  memcpy(&buf[old_siz], str, siz + 1);
  *((_DWORD *)item->data + 1) += siz;
}
