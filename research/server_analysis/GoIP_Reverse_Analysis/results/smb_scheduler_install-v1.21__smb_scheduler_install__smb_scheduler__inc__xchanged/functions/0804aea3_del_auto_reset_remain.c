/* FUNCTION del_auto_reset_remain @ 0804aea3 */

void del_auto_reset_remain(int s_id)

{
  auto_reset_remain *local_c;
  auto_reset_remain *local_8;
  
                    /* Unresolved local var: auto_reset_remain * prev@[???]
                       Unresolved local var: auto_reset_remain * tmp@[???] */
  local_8 = find_auto_reset(s_id,&local_c);
  if (local_8 != (auto_reset_remain *)0x0) {
    if (local_8 == auto_reset_remain_head) {
      auto_reset_remain_head = local_8->next;
    }
    else {
      local_c->next = local_8->next;
    }
    destroy_timer(local_8->reset_timer);
    free(local_8);
  }
  return;
}



