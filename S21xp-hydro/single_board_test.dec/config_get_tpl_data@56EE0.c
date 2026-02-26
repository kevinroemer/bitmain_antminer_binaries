int __cdecl config_get_tpl_data(int row, int column)
{
  return Local_Config_Information->tpl.data[column + row * Local_Config_Information->tpl.column];
}
