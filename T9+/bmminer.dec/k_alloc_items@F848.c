void __fastcall k_alloc_items(K_LIST *list, const char *file, const char *func, const int line)
{
  int limit; // r3
  int total; // r2
  int allocate; // r8
  void **item_memory; // r0
  int v9; // r1
  void **v10; // r0
  k_item *v11; // r0
  k_item *v12; // r5
  int v13; // r7
  int v14; // r3
  int v15; // r2
  const char *name; // r6
  int v17; // r3
  _BOOL4 do_tail; // r2
  k_item *v19; // r3
  int data_mem_count; // r1
  int v21; // r1
  void **data_memory; // r0
  void **v23; // r0
  void *v24; // r0
  char tmp42[2048]; // [sp+20h] [bp-800h] BYREF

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
      19);
    applog(3, tmp42, 1);
    quit(1);
  }

  limit = list->limit;
  if ( limit <= 0 )
  {
    allocate = list->allocate;
  }
  else
  {
    total = list->total;
    if ( limit <= total )
    {
      return;
    }

    allocate = list->allocate;
    if ( limit < total + allocate )
    {
      allocate = limit - total;
    }
  }

  item_memory = list->item_memory;
  v9 = list->item_mem_count + 1;
  list->item_mem_count = v9;
  v10 = (void **)realloc(item_memory, 4 * v9);
  list->item_memory = v10;
  if ( !v10 )
  {
    snprintf(
      tmp42,
      2048u,
      "List %s item_memory failed to realloc count=%d in %s %s():%d",
      list->name,
      list->item_mem_count,
      "klist.c",
      "k_alloc_items",
      33);
    applog(3, tmp42, 1);
    quit(1);
  }

  v11 = (k_item *)calloc(allocate, 16u);
  v12 = v11;
  if ( !v11 )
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
      38);
    applog(3, tmp42, 1);
    quit(1);
  }

  v13 = allocate - 1;
  v14 = list->total;
  v15 = 0;
  list->item_memory[list->item_mem_count - 1] = v11;
  name = list->name;
  v17 = v14 + allocate;
  list->total = v17;
  if ( allocate - 1 > 1 )
  {
    v17 = (int)&v11[2];
  }

  list->count = allocate;
  list->count_up = allocate;
  v11->prev = nullptr;
  if ( allocate - 1 > 1 )
  {
    v15 = 1;
  }

  v11->name = name;
  v11->next = v11 + 1;
  if ( allocate - 1 > 1 )
  {
    do
    {
      ++v15;
      *(_DWORD *)(v17 - 16) = name;
      *(_DWORD *)(v17 - 8) = v17;
      *(_DWORD *)(v17 - 12) = v17 - 32;
      v17 += 16;
    }
    while ( v15 != v13 );
  }

  do_tail = list->do_tail;
  v19 = &v11[v13];
  v19->name = name;
  v19->prev = &v11[allocate - 2];
  v19->next = nullptr;
  list->head = v11;
  if ( do_tail )
  {
    list->tail = v19;
  }

  data_mem_count = list->data_mem_count;
  do
  {
    v21 = data_mem_count + 1;
    data_memory = list->data_memory;
    list->data_mem_count = v21;
    v23 = (void **)realloc(data_memory, 4 * v21);
    list->data_memory = v23;
    if ( !v23 )
    {
      snprintf(
        tmp42,
        2048u,
        "List %s data_memory failed to realloc count=%d in %s %s():%d",
        list->name,
        list->data_mem_count,
        "klist.c",
        "k_alloc_items",
        69);
      applog(3, tmp42, 1);
      quit(1);
    }

    v24 = calloc(1u, list->siz);
    v12->data = v24;
    if ( !v24 )
    {
      snprintf(
        tmp42,
        2048u,
        "List %s failed to calloc item data in %s %s():%d",
        list->name,
        "klist.c",
        "k_alloc_items",
        73);
      applog(3, tmp42, 1);
      quit(1);
    }

    data_mem_count = list->data_mem_count;
    list->data_memory[data_mem_count - 1] = v24;
    v12 = v12->next;
  }
  while ( v12 );
}
