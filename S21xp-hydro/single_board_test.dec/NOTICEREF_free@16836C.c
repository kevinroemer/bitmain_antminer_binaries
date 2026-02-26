void __fastcall NOTICEREF_free(void *a1)
{
  ASN1_item_free(a1, (int)NOTICEREF_it);
}
