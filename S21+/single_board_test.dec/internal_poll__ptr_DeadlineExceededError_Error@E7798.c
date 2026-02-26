// internal/poll.(*DeadlineExceededError).Error
string __gostk internal_poll__ptr_DeadlineExceededError_Error(internal_poll_DeadlineExceededError *e)
{
  string result; // [sp+8h] [bp+8h]

  result.str = (uint8 *)"i/o timeout";
  result.len = 11;
  return result;
}
