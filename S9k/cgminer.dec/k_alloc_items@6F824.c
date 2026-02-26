void __cdecl k_alloc_items(K_LIST *list, const char *file, const char *func, const int line)
{
  char tmp42[2048]; // [sp+34h] [bp+14h] BYREF
  int i; // [sp+834h] [bp+814h]
  int allocate; // [sp+838h] [bp+818h]
  K_ITEM *item; // [sp+83Ch] [bp+81Ch]

  if ( list->is_store )
  {
    snprintf(
      tmp42,
      2048u,
      "List %s store can't %s() - from %s %s() line %d in %s %s():%d",
      list->name,
      "k_alloc_items",
      file,
      func,
      line,
      "klist.c",
      "k_alloc_items",
      20);
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( list->limit <= 0 || list->total < list->limit )
  {
    allocate = list->allocate;
    if ( list->limit > 0 && list->total + allocate > list->limit )
    {
      allocate = list->limit - list->total;
    }

    ++list->item_mem_count;
    list->item_memory = (void **)realloc(list->item_memory, 4 * list->item_mem_count);
    if ( !list->item_memory )
    {
      snprintf(
        tmp42,
        2048u,
        "List %s item_memory failed to realloc count=%d in %s %s():%d",
        list->name,
        list->item_mem_count,
        "klist.c",
        "k_alloc_items",
        35);
      applog(3, tmp42, 1);
      quit(1);
    }

    item = (K_ITEM *)calloc(allocate, 16u);
    if ( !item )
    {
      snprintf(
        tmp42,
        2048u,
        "List %s failed to calloc %d new items - total was %d, limit was %d in %s %s():%d",
        list->name,
        allocate,
        list->total,
        list->limit,
        "klist.c",
        "k_alloc_items",
        41);
      applog(3, tmp42, 1);
      quit(1);
    }

    DWORD1073741823(list->item_memory[list->item_mem_count]) = item;
    list->total += allocate;
    list->count = allocate;
    list->count_up = allocate;
    item->name = list->name;
    item->prev = nullptr;
    item->next = item + 1;
    for ( i = 1; i < allocate - 1; ++i )
    {
      item[i].name = list->name;
      item[i].prev = &item[i - 1];
      item[i].next = &item[i + 1];
    }

    item[allocate - 1].name = list->name;
    item[allocate - 1].prev = &item[allocate - 2];
    item[allocate - 1].next = nullptr;
    list->head = item;
    if ( list->do_tail )
    {
      list->tail = &item[allocate - 1];
    }

    for ( item = list->head; item; item = item->next )
    {
      ++list->data_mem_count;
      list->data_memory = (void **)realloc(list->data_memory, 4 * list->data_mem_count);
      if ( !list->data_memory )
      {
        snprintf(
          tmp42,
          2048u,
          "List %s data_memory failed to realloc count=%d in %s %s():%d",
          list->name,
          list->data_mem_count,
          "klist.c",
          "k_alloc_items",
          75);
        applog(3, tmp42, 1);
        quit(1);
      }

      item->data = calloc(1u, list->siz);
      if ( !item->data )
      {
        snprintf(
          tmp42,
          2048u,
          "List %s failed to calloc item data in %s %s():%d",
          list->name,
          "klist.c",
          "k_alloc_items",
          79);
        applog(3, tmp42, 1);
        quit(1);
      }

      DWORD1073741823(list->data_memory[list->data_mem_count]) = item->data;
    }
  }
}
