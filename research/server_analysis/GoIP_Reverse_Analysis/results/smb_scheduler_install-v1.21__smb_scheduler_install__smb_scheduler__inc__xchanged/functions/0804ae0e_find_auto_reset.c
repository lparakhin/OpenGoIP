/* FUNCTION find_auto_reset @ 0804ae0e */

auto_reset_remain * find_auto_reset(int s_id,auto_reset_remain **prev)

{
  auto_reset_remain *local_18;
  
                    /* Unresolved local var: auto_reset_remain * tmp@[???] */
  *prev = auto_reset_remain_head;
  if (auto_reset_remain_head == (auto_reset_remain *)0x0) {
    local_18 = *prev;
  }
  else if ((*prev)->s_id == s_id) {
    local_18 = *prev;
  }
  else {
    while (*prev != (auto_reset_remain *)0x0) {
      if ((*prev)->next == (auto_reset_remain *)0x0) {
        return (auto_reset_remain *)0x0;
      }
      if ((*prev)->next->s_id == s_id) {
        return (*prev)->next;
      }
      *prev = (*prev)->next;
    }
    local_18 = (auto_reset_remain *)0x0;
  }
  return local_18;
}



