void __fastcall json_delete_object(void *a1)
{
  hashtable_close((int)a1 + 8);
  jsonp_free(a1);
}
