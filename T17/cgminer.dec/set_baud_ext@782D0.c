void __cdecl set_baud_ext(int chain)
{
  send_set_config_command(chain, 1u, 0, 104u, 3228565777u);
  send_set_config_command(chain, 1u, 0, 104u, 3228565777u);
  send_set_config_command(chain, 1u, 0, 40u, 100663311u);
}
