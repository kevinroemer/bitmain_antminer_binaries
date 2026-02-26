json_t *__cdecl create_ft_bin_json_info(ft_bin_list_t *list)
{
  json_t *v1; // r0
  json_t *v2; // r0
  json_t *v3; // r0
  json_t *v4; // r0
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+3Ch] BYREF
  char *jstr; // [sp+13Ch] [bp+13Ch]
  json_t *item; // [sp+140h] [bp+140h]
  json_t *j_ft_bin; // [sp+144h] [bp+144h]
  json_t *j_ft_bin_list; // [sp+148h] [bp+148h]
  int i; // [sp+14Ch] [bp+14Ch]

  j_ft_bin_list = json_object();
  j_ft_bin = json_array();
  v1 = json_integer(list->ft_bin_id);
  json_object_set_new(j_ft_bin_list, "id", v1);
  json_object_set_new(j_ft_bin_list, "ft_bin", j_ft_bin);
  for ( i = 0; i <= 1; ++i )
  {
    item = json_object();
    json_array_append_new(j_ft_bin, item);
    v2 = json_string(list->chip_ftversion[i]);
    json_object_set_new(item, "ft_version", v2);
    v3 = json_integer(list->chip_bin[i]);
    json_object_set_new(item, "bin", v3);
    v4 = json_integer(list->chip_col[i]);
    json_object_set_new(item, "col", v4);
  }

  jstr = json_dumps(j_ft_bin_list, 512u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : jstr:%s\n", "create_ft_bin_json_info", jstr);
  snprintf(tmp1, 256u, "jstr:%s", jstr);
  log_to_file(tmp1, time_stamp);
  free(jstr);
  return j_ft_bin_list;
}
